/*
 * XREFs of ?Init@DISPLAY_MUX_PAIRING@@QEAAJPEBU_UNICODE_STRING@@@Z
 * Callers:
 *     ?ProcessMuxDeviceArrival@DISPLAY_MUX_MGR@@AEAAJPEAU_UNICODE_STRING@@_N@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Init@DISPLAY_MUX_DEVICE@@QEAAJPEBU_UNICODE_STRING@@@Z
 *     ?reset@?$unique_ptr@VDISPLAY_MUX_DEVICE@@U?$default_delete@VDISPLAY_MUX_DEVICE@@@wistd@@@wistd@@QEAAXPEAVDISPLAY_MUX_DEVICE@@@Z
 *     ?SetPairingStatus@DISPLAY_MUX_PAIRING@@AEAAXW4DISPLAYCONFIG_DISPLAYMUX_PAIRING_STATUS@@J@Z
 *     ?UseNonFullSupportComponents@DISPLAY_MUX_MGR@@QEAA_NXZ
 */

__int64 __fastcall DISPLAY_MUX_PAIRING::Init(DISPLAY_MUX_DEVICE **this, struct _UNICODE_STRING *a2)
{
  _OWORD *v4; // rax
  signed int v5; // ebx
  signed int v6; // edx
  signed int v8; // edx
  __int64 v9; // rbx

  v4 = operator new(0xA8uLL, 0x4B677844u, POOL_FLAG_PAGED);
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
    v4[2] = 0LL;
    v4[3] = 0LL;
    *((_DWORD *)v4 + 18) = 0;
    *((_QWORD *)v4 + 10) = 0LL;
    *((_QWORD *)v4 + 11) = 0LL;
    *((_QWORD *)v4 + 12) = 0LL;
  }
  wistd::unique_ptr<DISPLAY_MUX_DEVICE,wistd::default_delete<DISPLAY_MUX_DEVICE>>::reset(
    this + 1,
    (DISPLAY_MUX_DEVICE *)v4);
  if ( !this[1] )
  {
    v5 = -1073741801;
    v6 = 10;
LABEL_5:
    DISPLAY_MUX_PAIRING::SetPairingStatus((DISPLAY_MUX_PAIRING *)this, v6, v5);
    return (unsigned int)v5;
  }
  v5 = DISPLAY_MUX_DEVICE::Init(this[1], a2);
  if ( v5 < 0 )
  {
    v6 = 11;
    goto LABEL_5;
  }
  v8 = 1;
  v9 = *((_QWORD *)this[1] + 8);
  if ( HIDWORD(v9) != 1 )
  {
    v8 = 12;
  }
  DISPLAY_MUX_PAIRING::SetPairingStatus((DISPLAY_MUX_PAIRING *)this, v8, 0);
  if ( (_DWORD)v9 != 4 && !DISPLAY_MUX_MGR::UseNonFullSupportComponents(qword_14016B518) )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 1752;
    DISPLAY_MUX_PAIRING::SetPairingStatus((DISPLAY_MUX_PAIRING *)this, 14, 0);
  }
  return 0LL;
}
