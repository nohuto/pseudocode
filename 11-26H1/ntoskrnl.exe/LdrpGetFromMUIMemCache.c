/*
 * XREFs of LdrpGetFromMUIMemCache
 * Callers:
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpGetRcConfig
 *     LdrResGetRCConfig
 * Callees:
 *     KeReleaseMutant
 *     KeReleaseMutantEx
 *     KeWaitForSingleObject
 *     LdrpInitMuiCrits
 *     LdrUnloadAlternateResourceModuleEx
 */

_DWORD *__fastcall LdrpGetFromMUIMemCache(unsigned __int64 DllHandle, __int16 a2, _QWORD *a3, int a4)
{
  char v4; // r14
  int v7; // r15d
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rdi
  _DWORD *v10; // rax
  _DWORD *v11; // rsi
  char v12; // r13
  int v13; // edx
  __int64 v14; // rax
  char *v15; // r8
  ULONG v16; // edx
  int v19; // [rsp+88h] [rbp+20h] BYREF

  v4 = a4;
  if ( (a4 & 0xC) == 0 )
  {
    return 0LL;
  }
  if ( (a4 & 0xFFFFFFF3) != 0 )
  {
    return 0LL;
  }
  v7 = a4 & 4;
  if ( (a4 & 4) != 0 && !a2 )
  {
    return 0LL;
  }
  v8 = DllHandle & 0xFFFFFFFFFFFFFFFCuLL;
  if ( (DllHandle & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    v9 = 0LL;
    if ( *(_WORD *)v8 == 23117 )
    {
      v10 = (_DWORD *)(v8 + *(unsigned int *)(v8 + 60));
      if ( (unsigned __int64)v10 >= v8
        && (v8 >= 0x7FFFFFFF0000LL || (unsigned __int64)(v10 + 66) <= 0x7FFFFFFF0000LL && v10 + 66 > v10)
        && *v10 == 17744 )
      {
        v9 = v8 + *(unsigned int *)(v8 + 60);
      }
    }
  }
  else
  {
    v9 = 0LL;
  }
  if ( !v9 )
  {
    return 0LL;
  }
  v11 = 0LL;
  v12 = 0;
  if ( a3 )
  {
    *a3 = 0LL;
  }
  LdrpInitMuiCrits();
  KeWaitForSingleObject(&MuiMutex, Executive, 0, 0, 0LL);
  v13 = AlternateResourceModuleCount - 1;
  while ( v13 >= 0 )
  {
    v14 = (__int64)v13 << 6;
    v15 = (char *)AlternateResourceModules + v14;
    if ( *(_QWORD *)((char *)AlternateResourceModules + v14 + 8) != DllHandle )
    {
      goto LABEL_16;
    }
    if ( *((_DWORD *)v15 + 6) != *(_DWORD *)(v9 + 88) )
    {
      goto LABEL_28;
    }
    if ( (v4 & 8) != 0 )
    {
      if ( *((_QWORD *)v15 + 2) )
      {
        _mm_lfence();
        v11 = *(_DWORD **)((char *)AlternateResourceModules + v14 + 16);
        if ( (unsigned __int64)v11 - 1 <= 0xFFFFFFFFFFFFFFFDuLL && *v11 != -20054323 )
        {
          v11 = 0LL;
LABEL_28:
          v12 = 1;
          break;
        }
        break;
      }
LABEL_16:
      --v13;
    }
    else
    {
      if ( !v7 )
      {
        goto LABEL_16;
      }
      if ( a2 && *(_WORD *)v15 == a2 )
      {
        v11 = (_DWORD *)*((_QWORD *)v15 + 4);
        if ( a3 )
        {
          *a3 = *((_QWORD *)v15 + 6);
        }
        break;
      }
      --v13;
    }
  }
  KeReleaseMutantEx((ULONG_PTR)&MuiMutex, 1, 4, &v19);
  if ( v12 )
  {
    LdrUnloadAlternateResourceModuleEx((PVOID)DllHandle, v16);
  }
  return v11;
}
