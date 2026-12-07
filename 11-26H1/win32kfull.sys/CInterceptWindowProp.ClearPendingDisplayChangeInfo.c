/*
 * XREFs of ?ClearPendingDisplayChangeInfo@CInterceptWindowProp@@SAXPEAUtagWND@@@Z
 * Callers:
 *     ?xxxApplyAction@WindowActions@@YAKPEAUHWND__@@PEAU_WINDOW_ACTION@@@Z
 *     ?xxxApplyActionOld@WindowActions@@YAKPEAUtagWND@@_NPEAU_WINDOW_ACTION@@@Z
 * Callees:
 *     ?GetOrCreate@CInterceptWindowProp@@SAPEAV1@PEAUtagWND@@@Z
 *     ?Release@CMonitorTopology@@QEAAXXZ
 */

void __fastcall CInterceptWindowProp::ClearPendingDisplayChangeInfo(
        struct tagWND *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  struct CInterceptWindowProp *v4; // rax
  struct CInterceptWindowProp *v5; // rbx
  CMonitorTopology *v6; // rcx

  v4 = CInterceptWindowProp::GetOrCreate(a1, a2, a3, a4);
  v5 = v4;
  if ( v4 )
  {
    v6 = (CMonitorTopology *)*((_QWORD *)v4 + 8);
    if ( v6 )
    {
      CMonitorTopology::Release(v6);
      *((_QWORD *)v5 + 8) = 0LL;
    }
    *((_WORD *)v5 + 28) = 0;
    *(_OWORD *)((char *)v5 + 72) = 0LL;
    *((_DWORD *)v5 + 22) = 0;
  }
}
