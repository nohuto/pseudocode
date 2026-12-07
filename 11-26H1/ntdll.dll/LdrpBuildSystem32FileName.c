/*
 * XREFs of LdrpBuildSystem32FileName
 * Callers:
 *     LdrpCorInitialize
 *     LdrpGetProcApphelpCheckModule
 *     LdrpInitShimEngine
 *     LdrpLoadDll
 * Callees:
 *     memmove
 *     NtdllpReallocateStringRoutine
 *     RtlpAllocateAtom
 *     wcslen
 */

__int64 __fastcall LdrpBuildSystem32FileName(unsigned __int16 *a1, unsigned __int16 *a2)
{
  _DWORD *SharedData; // rcx
  const wchar_t *v5; // rsi
  size_t v6; // rbp
  int v7; // edx
  int v8; // edx
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // esi
  int v13; // edx
  int v15; // r15d
  unsigned __int16 *v16; // rdx
  unsigned int v17; // r15d
  PVOID v18; // rax
  int v19; // ebp
  unsigned __int16 *v20; // rdx
  unsigned int v21; // ebp
  PVOID v22; // rax
  int v23; // ebp
  unsigned __int16 *v24; // rdx
  unsigned int v25; // ebp
  PVOID v26; // rsi
  PVOID Atom; // r14
  PVOID v28; // rsi

  *a1 = 0;
  SharedData = NtCurrentPeb()->SharedData;
  if ( SharedData && *SharedData )
  {
    v5 = (const wchar_t *)((char *)NtCurrentPeb()->SharedData + 30);
    if ( !v5 )
    {
      goto LABEL_8;
    }
  }
  else
  {
    v5 = (_WORD *)(&SharedUserData + 48);
  }
  v6 = 2 * wcslen(v5);
  if ( v6 >= 0xFFFE )
  {
    LOWORD(v6) = -4;
  }
  if ( (_WORD)v6 )
  {
    v7 = (unsigned __int16)v6 + *a1;
    if ( v7 + 2 > (unsigned int)a1[1] )
    {
      if ( (unsigned int)(v7 + 2) > 0xFFFE )
      {
        goto LABEL_8;
      }
      v15 = v7 + 65;
      v16 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
      v17 = v15 & 0xFFFFFFC0;
      if ( v17 > 0xFFFE )
      {
        v17 = 65534;
      }
      if ( v16 == a1 + 8 )
      {
        Atom = RtlpAllocateAtom(v17);
        if ( !Atom )
        {
          goto LABEL_8;
        }
        if ( *a1 )
        {
          memmove(Atom, *((const void **)a1 + 1), *a1);
        }
        *((_QWORD *)a1 + 1) = Atom;
        a1[1] = v17;
      }
      else
      {
        v18 = NtdllpReallocateStringRoutine(v17, v16);
        if ( !v18 )
        {
          goto LABEL_8;
        }
        *((_QWORD *)a1 + 1) = v18;
        a1[1] = v17;
      }
    }
    memmove((void *)(*((_QWORD *)a1 + 1) + *a1), v5, (unsigned __int16)v6);
    *a1 += v6;
    *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * ((unsigned __int64)*a1 >> 1)) = 0;
  }
LABEL_8:
  v8 = *a1;
  if ( v8 + 22 <= (unsigned int)a1[1] )
  {
LABEL_9:
    v9 = *a1;
    v10 = *((_QWORD *)a1 + 1);
    *(_OWORD *)(v10 + v9) = *(_OWORD *)SlashSystem32SlashString.Buffer;
    *(_DWORD *)(v10 + v9 + 16) = *((_DWORD *)SlashSystem32SlashString.Buffer + 4);
    *a1 += 20;
    *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * ((unsigned __int64)*a1 >> 1)) = 0;
    goto LABEL_10;
  }
  if ( (unsigned int)(v8 + 22) <= 0xFFFE )
  {
    v19 = v8 + 85;
    v20 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
    v21 = v19 & 0xFFFFFFC0;
    if ( v21 > 0xFFFE )
    {
      v21 = 65534;
    }
    if ( v20 == a1 + 8 )
    {
      v28 = RtlpAllocateAtom(v21);
      if ( v28 )
      {
        if ( *a1 )
        {
          memmove(v28, *((const void **)a1 + 1), *a1);
        }
        *((_QWORD *)a1 + 1) = v28;
        a1[1] = v21;
        goto LABEL_9;
      }
    }
    else
    {
      v22 = NtdllpReallocateStringRoutine(v21, v20);
      if ( v22 )
      {
        *((_QWORD *)a1 + 1) = v22;
        a1[1] = v21;
        goto LABEL_9;
      }
    }
  }
LABEL_10:
  if ( a2 )
  {
    v11 = *a2;
    v12 = 0;
    if ( !(_WORD)v11 )
    {
      return v12;
    }
    v13 = *a1 + v11;
    if ( v13 + 2 <= (unsigned int)a1[1] )
    {
LABEL_13:
      v12 = 0;
      memmove((void *)(*((_QWORD *)a1 + 1) + *a1), *((const void **)a2 + 1), *a2);
      *a1 += *a2;
      *(_WORD *)(*((_QWORD *)a1 + 1) + 2 * ((unsigned __int64)*a1 >> 1)) = 0;
      return v12;
    }
    if ( (unsigned int)(v13 + 2) > 0xFFFE )
    {
      return (unsigned int)-1073741562;
    }
    v23 = v13 + 65;
    v24 = (unsigned __int16 *)*((_QWORD *)a1 + 1);
    v25 = v23 & 0xFFFFFFC0;
    if ( v25 > 0xFFFE )
    {
      v25 = 65534;
    }
    if ( v24 == a1 + 8 )
    {
      v26 = RtlpAllocateAtom(v25);
      if ( !v26 )
      {
        return (unsigned int)-1073741801;
      }
      if ( *a1 )
      {
        memmove(v26, *((const void **)a1 + 1), *a1);
      }
    }
    else
    {
      v26 = NtdllpReallocateStringRoutine(v25, v24);
      if ( !v26 )
      {
        return (unsigned int)-1073741801;
      }
    }
    *((_QWORD *)a1 + 1) = v26;
    a1[1] = v25;
    goto LABEL_13;
  }
  return 0LL;
}
