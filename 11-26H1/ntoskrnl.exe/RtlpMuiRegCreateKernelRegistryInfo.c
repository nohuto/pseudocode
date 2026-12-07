/*
 * XREFs of RtlpMuiRegCreateKernelRegistryInfo
 * Callers:
 *     MUIRegistrySystemRoutine
 * Callees:
 *     _RtlpMuiRegSerializeRegistryInfo
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlpMuiRegCreateRegistryInfo
 *     RtlpMuiRegFreeRegistryInfo
 *     RtlpMuiRegGetInstalledLanguageIndexByLangId
 *     RtlpMuiRegLoadRegistryInfo
 */

__int64 __fastcall RtlpMuiRegCreateKernelRegistryInfo(
        _QWORD *a1,
        _DWORD *a2,
        _DWORD *a3,
        int a4,
        _DWORD *a5,
        int a6,
        _DWORD *a7)
{
  _DWORD *v11; // rsi
  _DWORD *v12; // r14
  _DWORD *RegistryInfo; // rax
  _QWORD *v14; // rdi
  int v15; // ebx
  __int64 v16; // rcx
  int v17; // r8d
  unsigned int v18; // edx
  __int16 v19; // r9
  int v20; // edx
  _OWORD *Pool2; // rax
  void *v22; // rsi
  int v23; // eax
  SIZE_T NumberOfBytes; // [rsp+70h] [rbp+8h] BYREF

  if ( a1 && a2 && a3 && (v11 = a5) != 0LL && (v12 = a7) != 0LL )
  {
    RegistryInfo = RtlpMuiRegCreateRegistryInfo();
    v14 = RegistryInfo;
    if ( RegistryInfo )
    {
      v15 = RtlpMuiRegLoadRegistryInfo((__int64)RegistryInfo);
      if ( v15 >= 0 )
      {
        v16 = v14[3];
        v17 = 0;
        if ( *(_WORD *)(v16 + 6) )
        {
          v18 = 0;
          do
          {
            v19 = *(_WORD *)(*(_QWORD *)(v16 + 16) + 28LL * v18);
            if ( (v19 & 0x9020) == 0x20 && (v19 & 3) != 0 )
            {
              ++v17;
            }
            ++v18;
          }
          while ( v18 < *(unsigned __int16 *)(v16 + 6) );
        }
        *a3 = v17;
        *v11 = 0;
        if ( a4 && (int)RtlpMuiRegGetInstalledLanguageIndexByLangId((__int64)v14, a4, 1, 0LL) >= 0 )
        {
          *v11 = 1;
        }
        v20 = a6;
        *v12 = 0;
        if ( v20 && (int)RtlpMuiRegGetInstalledLanguageIndexByLangId((__int64)v14, v20, 1, 0LL) >= 0 )
        {
          *v12 = 1;
        }
        LODWORD(NumberOfBytes) = 0;
        v15 = RtlpMuiRegSerializeRegistryInfo((__int64)v14, 0LL, (unsigned int *)&NumberOfBytes);
        if ( v15 >= 0 )
        {
          if ( (_DWORD)NumberOfBytes
            && (Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'rtlm'), (v22 = Pool2) != 0LL) )
          {
            v15 = RtlpMuiRegSerializeRegistryInfo((__int64)v14, Pool2, (unsigned int *)&NumberOfBytes);
            if ( v15 < 0 )
            {
              ExFreePoolWithTag(v22, 0);
            }
            else
            {
              v23 = NumberOfBytes;
              *a1 = v22;
              *a2 = v23;
            }
          }
          else
          {
            v15 = -1073741801;
          }
        }
      }
      RtlpMuiRegFreeRegistryInfo((__int64)v14, 0xFFFu);
      ExFreePoolWithTag(v14, 0);
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v15;
}
