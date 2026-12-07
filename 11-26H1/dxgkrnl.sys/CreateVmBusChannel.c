/*
 * XREFs of ?CreateVmBusChannel@@YAJPEAXPEAPEAVDXGVMBUSCHANNEL@@@Z
 * Callers:
 *     ?Initialize@DXGVAILGUESTOBJECT@@QEAAJXZ
 *     ?InitializeVmBus@DXGVAILOBJECT@@QEAAJPEAX@Z
 * Callees:
 *     ??0DXGVMBUSCHANNEL@@IEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Initialize@DXGVMBUSCHANNEL@@IEAAJPEAXAEBU_GUID@@1PEBU_UNICODE_STRING@@E@Z
 *     ?Release@DXGVMBUSCHANNEL@@QEAAJXZ
 *     __security_check_cookie
 */

__int64 __fastcall CreateVmBusChannel(void *a1, struct DXGVMBUSCHANNEL **a2)
{
  int v4; // edi
  DXGVMBUSCHANNEL *v5; // rax
  DXGVMBUSCHANNEL *v6; // rax
  const struct _GUID *v7; // r8
  const struct _GUID *v8; // r9
  DXGVMBUSCHANNEL *v9; // rbx
  struct _UNICODE_STRING v11; // [rsp+30h] [rbp-48h] BYREF
  __int128 v12; // [rsp+40h] [rbp-38h] BYREF
  int v13; // [rsp+50h] [rbp-28h]

  v13 = *(_DWORD *)L"l";
  *(_QWORD *)&v11.Length = 1310738LL;
  v12 = *(_OWORD *)L"DXGK_Vail";
  v11.Buffer = (wchar_t *)&v12;
  v4 = -1073741801;
  v5 = (DXGVMBUSCHANNEL *)operator new(0xA8uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( !v5 )
  {
    goto LABEL_6;
  }
  v6 = DXGVMBUSCHANNEL::DXGVMBUSCHANNEL(v5);
  v9 = v6;
  if ( !v6 )
  {
    goto LABEL_6;
  }
  v4 = DXGVMBUSCHANNEL::Initialize(v6, a1, v7, v8, &v11, a1 != 0LL);
  if ( v4 < 0 )
  {
    DXGVMBUSCHANNEL::Release(v9);
LABEL_6:
    WdLogSingleEntry1(3LL, v4);
    WdLogGlobalForLineNumber = 1302;
    return (unsigned int)v4;
  }
  *a2 = v9;
  return (unsigned int)v4;
}
