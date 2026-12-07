/*
 * XREFs of MiPickClusterForMappedFileFault
 * Callers:
 *     MiResolveMappedFileFault
 * Callees:
 *     MiObtainFaultCharges
 *     MiSufficientAvailablePages
 */

unsigned __int64 __fastcall MiPickClusterForMappedFileFault(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4,
        __int64 a5,
        unsigned __int64 *a6,
        unsigned __int64 *a7)
{
  __int64 v7; // rbx
  char v8; // r14
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v11; // rsi
  __int64 v13; // r15
  _DWORD *v14; // rdi
  __int64 v15; // rbp
  unsigned int v16; // edx
  __int64 v17; // rdx
  unsigned __int64 v18; // rbp
  _QWORD *v19; // rcx
  unsigned __int64 v20; // rdi
  _QWORD *v21; // rcx
  unsigned __int64 v22; // rdx
  unsigned __int64 v23; // rcx
  unsigned __int64 result; // rax
  struct _KTHREAD *v26; // [rsp+68h] [rbp+10h]
  unsigned __int64 v27; // [rsp+78h] [rbp+20h]

  v27 = a4;
  v7 = *(_QWORD *)(a2 + 168);
  v8 = 1;
  CurrentThread = KeGetCurrentThread();
  v11 = *(_QWORD *)(a2 + 240);
  v26 = CurrentThread;
  v13 = 1LL;
  if ( (v7 & 0x400) == 0 )
  {
    goto LABEL_43;
  }
  if ( BYTE5(CurrentThread[1].Queue) )
  {
    goto LABEL_43;
  }
  v14 = *(_DWORD **)(a2 + 192);
  v15 = *(_QWORD *)v14;
  if ( (*(_DWORD *)(*(_QWORD *)v14 + 56LL) & 0x20) == 0 && (*(_DWORD *)(v15 + 56) & 8) != 0 && (!a3 || *a3 != 2) )
  {
    goto LABEL_43;
  }
  if ( *(__int64 *)(a1 + 22528) < 50 )
  {
    goto LABEL_43;
  }
  if ( dword_140E36318 )
  {
    --dword_140E36318;
LABEL_43:
    v18 = v11;
LABEL_44:
    v20 = v11;
    goto LABEL_32;
  }
  if ( !(unsigned int)MiSufficientAvailablePages(a1, 0x64uLL) )
  {
    goto LABEL_43;
  }
  v16 = *(_DWORD *)(a2 + 184);
  if ( v16 == 1 )
  {
    goto LABEL_43;
  }
  a4 = 8LL;
  if ( !a3 )
  {
    if ( (*(_DWORD *)(v15 + 56) & 0x20) != 0 )
    {
      v16 = 4;
      if ( (v14[8] & 4) != 0 )
      {
        v16 = 8;
      }
    }
    else if ( !v16 )
    {
      v16 = LODWORD(v26[1].WaitListEntry.Flink) + 1;
    }
  }
  v17 = 8LL * v16;
  v18 = v17 + v11 - 8;
  if ( v27 + 8 * ((unsigned int)(v14[11] - v14[13]) - 1LL) <= v18 )
  {
    v18 = v27 + 8 * ((unsigned int)(v14[11] - v14[13]) - 1LL);
  }
  if ( v18 > (v11 & 0xFFFFFFFFFFFFF000uLL | 0xFF8) )
  {
    v18 = v11 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
  }
  v19 = (_QWORD *)v18;
  if ( v18 > v11 )
  {
    do
    {
      if ( *v19 == v7 )
      {
        ++v13;
      }
      else if ( v19 == (_QWORD *)v18 )
      {
        v18 -= 8LL;
      }
      --v19;
    }
    while ( (unsigned __int64)v19 > v11 );
  }
  v20 = v18 - v17 + 8;
  if ( v20 < v27 )
  {
    v20 = v27;
  }
  if ( v20 < (v11 & 0xFFFFFFFFFFFFF000uLL) )
  {
    v20 = v11 & 0xFFFFFFFFFFFFF000uLL;
  }
  if ( a3 || (*(_DWORD *)(a2 + 188) & 0x100) != 0 )
  {
    goto LABEL_44;
  }
  if ( v20 < v11 )
  {
    v21 = (_QWORD *)v20;
    do
    {
      if ( *v21 == v7 )
      {
        ++v13;
      }
      else if ( v21 == (_QWORD *)v20 )
      {
        v20 += 8LL;
      }
      ++v21;
    }
    while ( (unsigned __int64)v21 < v11 );
  }
LABEL_32:
  v22 = v13 - 1;
  if ( a5 == -1 )
  {
    v22 = v13;
    v8 = 3;
  }
  if ( v22 )
  {
    v23 = MiObtainFaultCharges((ULONG_PTR *)a1, v22, v8, a4);
  }
  else
  {
    v23 = 0LL;
  }
  *a6 = v20;
  *a7 = v18;
  result = v23 + 1;
  if ( a5 == -1 )
  {
    return v23;
  }
  return result;
}
