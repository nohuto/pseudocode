/*
 * XREFs of DxgkIsBootPrimarySource
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?DmmIsSourcePresentedOnClientVidPnUsedByFirmware@@YAJQEAXIPEAE@Z
 *     ?IsBddFallbackDriver@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

bool __fastcall DxgkIsBootPrimarySource(struct DXGADAPTER *a1, unsigned int a2)
{
  __int64 v2; // rdi
  int v5; // edx
  int IsSourcePresentedOnClientVidPnUsedByFirmware; // eax
  __int64 v7; // rbx
  unsigned __int8 v8; // bl
  __int64 v9; // rbx
  int v10; // ebx
  unsigned __int8 v11[16]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v12[144]; // [rsp+60h] [rbp-A8h] BYREF

  v2 = a2;
  v11[0] = 0;
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v12, a1, 0LL);
  if ( (int)COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v12, 0LL) >= 0
    && ((v5 = *((_DWORD *)a1 + 111), (v5 & 1) != 0) || DXGADAPTER::IsBddFallbackDriver(a1)) )
  {
    if ( (v5 & 0x8000) != 0 )
    {
      IsSourcePresentedOnClientVidPnUsedByFirmware = DmmIsSourcePresentedOnClientVidPnUsedByFirmware(a1, v2, v11);
      if ( IsSourcePresentedOnClientVidPnUsedByFirmware >= 0 )
      {
        v8 = v11[0];
      }
      else
      {
        v7 = IsSourcePresentedOnClientVidPnUsedByFirmware;
        WdLogSingleEntry3(2LL, (__int64)a1, v2, IsSourcePresentedOnClientVidPnUsedByFirmware);
        WdLogGlobalForLineNumber = 999;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"DmmIsSourcePresentedOnClientVidPnUsedByFirmware failed on adapter 0x%I64x (SourceId = 0x%I64x Status = 0x%I64x)",
          (__int64)a1,
          v2,
          v7,
          0LL,
          0LL);
        v8 = 0;
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v12);
      return v8;
    }
    else
    {
      v9 = *((_QWORD *)a1 + 404);
      if ( *(_DWORD *)(*(_QWORD *)(v9 + 16) + 200LL) == 1 )
      {
        v10 = *(_DWORD *)(v9 + 136);
      }
      else
      {
        v10 = -1;
      }
      COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v12);
      return (_DWORD)v2 == v10;
    }
  }
  else
  {
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v12);
    return 0;
  }
}
