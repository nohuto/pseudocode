/*
 * XREFs of ndisSriovInterfaceGetDeviceLocation
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisIovFindVFByVFId@@YAPEAU_NDIS_VF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@G@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

int __fastcall ndisSriovInterfaceGetDeviceLocation(
        struct _NDIS_MINIPORT_BLOCK *a1,
        unsigned __int16 a2,
        _WORD *a3,
        _BYTE *a4,
        _BYTE *a5)
{
  int v9; // ebx
  _LIST_ENTRY *VFByVFId; // rax
  _LIST_ENTRY *v11; // rcx

  v9 = 0;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x1Au,
      0x72u,
      (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
      a1);
  }
  VFByVFId = ndisIovFindVFByVFId(a1, a2);
  v11 = VFByVFId;
  if ( VFByVFId )
  {
    *a3 = HIWORD(VFByVFId[107].Blink);
    *a4 = BYTE5(VFByVFId[107].Blink);
    LODWORD(VFByVFId) = (_DWORD)a5;
    *a5 = BYTE4(v11[107].Blink);
  }
  else
  {
    v9 = -1073741811;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(VFByVFId) = WPP_RECORDER_SF_qL(
                          WPP_GLOBAL_Control->AutoLogContext,
                          4u,
                          0x1Au,
                          0x73u,
                          (LPGUID)&WPP_50f1e73ef26b3e4eefa48131e3a19b75_Traceguids,
                          a1,
                          v9);
  }
  return (int)VFByVFId;
}
