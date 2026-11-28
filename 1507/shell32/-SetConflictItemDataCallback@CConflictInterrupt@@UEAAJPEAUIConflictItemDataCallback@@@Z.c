/*
 * XREFs of ?SetConflictItemDataCallback@CConflictInterrupt@@UEAAJPEAUIConflictItemDataCallback@@@Z @ 0x1803B2620
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x180094670 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     WPP_SF_d @ 0x1802F6260 (WPP_SF_d.c)
 *     WPP_SF_q @ 0x1803AEEFC (WPP_SF_q.c)
 */

__int64 __fastcall CConflictInterrupt::SetConflictItemDataCallback(struct IUnknown **this, struct IUnknown *a2)
{
  unsigned int v4; // edi
  struct IUnknown *v5; // rsi
  int v6; // eax

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_q(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x15u,
      (__int64)&WPP_4a6d84f7c7e7976a44908c146db5a1c8_Traceguids,
      (__int64)a2);
  ATL::AtlComPtrAssign(this + 7, a2);
  v4 = 0;
  if ( !this[7] )
  {
    v5 = this[6];
    if ( v5 )
    {
      v6 = ((__int64 (__fastcall *)(struct IUnknown *))v5->lpVtbl[1].Release)(v5);
      v4 = v6;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
        WPP_SF_d(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          0x16u,
          (__int64)&WPP_4a6d84f7c7e7976a44908c146db5a1c8_Traceguids,
          v6);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v4;
}
