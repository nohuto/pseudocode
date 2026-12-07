/*
 * XREFs of ?ProcessMuxDeviceArrival@DISPLAY_MUX_MGR@@AEAAJPEAU_UNICODE_STRING@@_N@Z
 * Callers:
 *     ?DisplayMuxPresent@DISPLAY_MUX_MGR@@QEAA_NXZ
 *     ?HandleMuxPnPNotification@DISPLAY_MUX_MGR@@CAJPEAX0@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DoesMuxSymbolicLinkNameMatch@DISPLAY_MUX_PAIRING@@QEBA_NPEBU_UNICODE_STRING@@@Z
 *     ?Init@DISPLAY_MUX_PAIRING@@QEAAJPEBU_UNICODE_STRING@@@Z
 *     ?reset@?$unique_ptr@VDISPLAY_MUX_PAIRING@@U?$default_delete@VDISPLAY_MUX_PAIRING@@@wistd@@@wistd@@QEAAXPEAVDISPLAY_MUX_PAIRING@@@Z
 *     ?SetMdmStatus@DISPLAY_MUX_MGR@@AEAAXW4DISPLAYCONFIG_DISPLAYMUX_RUNTIME_STATUS@@J@Z
 *     _DXGKCALLONEXIT__lambda_ecc5c23e93841320a9f218f1e95a8977____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 *     Feature_DisplayMux_SynchronousDiscovery__private_IsEnabledDeviceUsageNoInline
 */

__int64 __fastcall DISPLAY_MUX_MGR::ProcessMuxDeviceArrival(DISPLAY_MUX_MGR *this, struct _UNICODE_STRING *a2, char a3)
{
  PCUNICODE_STRING **v4; // rbx
  unsigned int v5; // ebx
  PCUNICODE_STRING *v6; // rax
  PCUNICODE_STRING *v7; // rdi
  int v8; // eax
  int v9; // r8d
  int v10; // edx
  PCUNICODE_STRING *v12; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v13[5]; // [rsp+28h] [rbp-40h] BYREF
  char v14; // [rsp+50h] [rbp-18h]
  char v15; // [rsp+90h] [rbp+28h] BYREF
  struct _UNICODE_STRING *v16; // [rsp+98h] [rbp+30h] BYREF
  char v17; // [rsp+A0h] [rbp+38h] BYREF
  int v18; // [rsp+A8h] [rbp+40h] BYREF

  v17 = a3;
  v16 = a2;
  v18 = -1073741823;
  v13[0] = &v18;
  v15 = 0;
  v13[1] = &v15;
  v13[2] = &v16;
  v13[3] = &v17;
  v13[4] = this;
  v14 = 1;
  v4 = (PCUNICODE_STRING **)((char *)this + 72);
  if ( (unsigned int)Feature_DisplayMux_SynchronousDiscovery__private_IsEnabledDeviceUsageNoInline()
    && *v4
    && DISPLAY_MUX_PAIRING::DoesMuxSymbolicLinkNameMatch(*v4, v16) )
  {
    v15 = 1;
    WdLogSingleEntry0(4LL);
    WdLogGlobalForLineNumber = 2820;
    v18 = 0;
LABEL_13:
    v5 = 0;
    goto LABEL_16;
  }
  ++*((_DWORD *)this + 27);
  if ( *((_DWORD *)this + 20) == 1 )
  {
    if ( !*v4 )
    {
      v6 = (PCUNICODE_STRING *)operator new(0x20uLL, 0x4B677844u, POOL_FLAG_PAGED);
      v7 = v6;
      if ( v6 )
      {
        *(_DWORD *)v6 = 0;
        v6[1] = 0LL;
        v6[2] = 0LL;
        v6[3] = 0LL;
        v12 = v6;
        v8 = DISPLAY_MUX_PAIRING::Init((DISPLAY_MUX_DEVICE **)v6, v16);
        v18 = v8;
        if ( v8 >= 0 )
        {
          v12 = *v4;
          *v4 = v7;
          wistd::unique_ptr<DISPLAY_MUX_PAIRING,wistd::default_delete<DISPLAY_MUX_PAIRING>>::reset((DISPLAY_MUX_PAIRING **)&v12);
          goto LABEL_13;
        }
        v9 = v8;
        v10 = 5;
      }
      else
      {
        v9 = -1073741801;
        v12 = 0LL;
        v18 = -1073741801;
        v10 = 4;
      }
      DISPLAY_MUX_MGR::SetMdmStatus((__int64)this, v10, v9);
      v5 = v18;
      wistd::unique_ptr<DISPLAY_MUX_PAIRING,wistd::default_delete<DISPLAY_MUX_PAIRING>>::reset((DISPLAY_MUX_PAIRING **)&v12);
      goto LABEL_16;
    }
    v18 = -1073741768;
    DISPLAY_MUX_MGR::SetMdmStatus((__int64)this, 2, -1073741768);
    v5 = v18;
  }
  else
  {
    WdLogSingleEntry0(2LL);
    v5 = -1073741762;
    WdLogGlobalForLineNumber = 2832;
    v18 = -1073741762;
  }
LABEL_16:
  DXGKCALLONEXIT__lambda_ecc5c23e93841320a9f218f1e95a8977____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT((__int64)v13);
  return v5;
}
