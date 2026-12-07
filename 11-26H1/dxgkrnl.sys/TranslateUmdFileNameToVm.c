/*
 * XREFs of ?TranslateUmdFileNameToVm@@YAJPEAGIPEAK@Z
 * Callers:
 *     ?CopyDriverStore@DXGADAPTER@@QEAAJXZ
 *     ?PostProcessUMDFileName@@YAJW4_KMTQUERYADAPTERINFOTYPE@@PEAXI@Z
 *     ?TranslateUmdFileNameToVmMultiString@@YAJPEAGIPEAK@Z
 *     ?VmBusSendGetRegistryKeys@DXG_GUEST_VIRTUALGPU_VMBUS@@QEAAJPEAG@Z
 * Callees:
 *     ?RtlStringCbCatW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 */

__int64 __fastcall TranslateUmdFileNameToVm(unsigned __int16 *a1, unsigned int a2, unsigned int *a3)
{
  unsigned __int16 *v6; // rsi
  int v7; // ebx
  unsigned __int16 *NtSystemRoot; // rax
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned __int16 v15[4]; // [rsp+20h] [rbp-458h] BYREF
  unsigned __int16 v16[260]; // [rsp+28h] [rbp-450h] BYREF
  wchar_t String[264]; // [rsp+230h] [rbp-248h] BYREF

  RtlStringCbCopyW(String, 0x104uLL, a1);
  _wcslwr(String);
  v6 = wcsstr(String, L"\\filerepository\\");
  v7 = 0;
  if ( v6 )
  {
    RtlStringCbCopyW(v15, 0x208uLL, L"\\??\\");
    NtSystemRoot = RtlGetNtSystemRoot();
    v7 = RtlStringCbCatW(v15, v9, NtSystemRoot);
    if ( v7 >= 0 )
    {
      v7 = RtlStringCbCatW(v15, v10, L"\\System32\\");
      if ( v7 >= 0 )
      {
        v7 = RtlStringCbCatW(v15, v11, L"HostDriverStore");
        if ( v7 >= 0 )
        {
          v7 = RtlStringCbCatW(v15, v12, v6);
          if ( v7 >= 0 )
          {
            v7 = RtlStringCbCopyW(a1, 2LL * a2, v16);
            if ( v7 >= 0 )
            {
              if ( !a3 )
              {
                return (unsigned int)v7;
              }
            }
            else
            {
              if ( !a3 )
              {
LABEL_14:
                WdLogSingleEntry1(3LL, v7);
                WdLogGlobalForLineNumber = 2717;
                return (unsigned int)v7;
              }
              v7 = -2147483643;
            }
            v13 = -1LL;
            do
            {
              ++v13;
            }
            while ( v15[v13] );
            *a3 = 2 * v13 + 2;
          }
        }
      }
    }
    if ( v7 < 0 )
    {
      goto LABEL_14;
    }
  }
  return (unsigned int)v7;
}
