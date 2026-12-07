/*
 * XREFs of PiCMDeleteClassKey
 * Callers:
 *     PiCMHandleIoctl
 * Callees:
 *     _CmDeleteInstallerClass
 *     _CmDeleteInterfaceClass
 *     PiAuDoesClientHaveAccess
 *     PiCMCaptureObjectInputData
 *     PiCMReturnBasicResultData
 *     PiControlFreeUserModeCallersBuffer
 *     PiPnpRtlBeginOperation
 *     PiPnpRtlEndOperation
 */

__int64 __fastcall PiCMDeleteClassKey(
        volatile void *a1,
        unsigned int a2,
        volatile void *a3,
        unsigned int a4,
        int a5,
        char *P)
{
  char *v6; // r15
  int v9; // ebx
  int v10; // eax
  const WCHAR *v11; // rbx
  int v12; // edi
  __int128 v14; // [rsp+30h] [rbp-38h] BYREF
  __int128 v15; // [rsp+40h] [rbp-28h]
  __int64 v16; // [rsp+50h] [rbp-18h]

  v6 = P;
  v16 = 0LL;
  P = 0LL;
  *(_DWORD *)v6 = 0;
  v14 = 0LL;
  v15 = 0LL;
  v9 = PiCMCaptureObjectInputData(a1, a2, a5, (__int64)&v14);
  if ( v9 >= 0 )
  {
    if ( (unsigned __int8)PiAuDoesClientHaveAccess(2u) )
    {
      v11 = (const WCHAR *)v15;
      if ( (_QWORD)v15
        && !HIDWORD(v15)
        && a3
        && a4 >= 8
        && (v12 = DWORD2(v14), (unsigned int)(DWORD2(v14) - 2) <= 1)
        && (unsigned int)(DWORD1(v14) - 1) <= 1 )
      {
        v10 = PiPnpRtlBeginOperation((__int64 **)&P);
        if ( v10 >= 0 )
        {
          if ( v12 == 3 )
          {
            v10 = CmDeleteInterfaceClass(*(__int64 *)&PiPnpRtlCtx, v11, 0);
          }
          else
          {
            v10 = CmDeleteInstallerClass(*(__int64 *)&PiPnpRtlCtx, v11, 0);
          }
        }
      }
      else
      {
        v10 = -1073741811;
      }
    }
    else
    {
      v10 = -1073741790;
    }
    v9 = PiCMReturnBasicResultData(v10, v16, a3, a4, v6);
  }
  if ( (_QWORD)v15 )
  {
    PiControlFreeUserModeCallersBuffer(KeGetCurrentThread()->PreviousMode, (void *)v15);
  }
  if ( P )
  {
    PiPnpRtlEndOperation(P);
  }
  return (unsigned int)v9;
}
