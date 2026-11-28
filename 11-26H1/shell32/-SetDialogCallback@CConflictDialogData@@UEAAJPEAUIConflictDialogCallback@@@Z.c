/*
 * XREFs of ?SetDialogCallback@CConflictDialogData@@UEAAJPEAUIConflictDialogCallback@@@Z @ 0x1804BB150
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     WPP_SF_q @ 0x1803806C4 (WPP_SF_q.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConflictDialogData::SetDialogCallback(CConflictDialogData *this, struct IUnknown *a2)
{
  _UNKNOWN **v4; // rcx
  int v5; // ebx
  unsigned __int64 v6; // rdx

  v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_q(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x60u,
      (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids,
      (__int64)a2);
    v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( !*((_BYTE *)this + 44) )
  {
    v5 = -2147483634;
LABEL_11:
    if ( v4 != &WPP_GLOBAL_Control && (*((_BYTE *)v4 + 28) & 2) != 0 )
      WPP_SF_d((__int64)v4[2], 0x61u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, v5);
    return (unsigned int)v5;
  }
  ATL::AtlComPtrAssign((struct IUnknown **)this + 10, a2);
  if ( *((_QWORD *)this + 10) )
    v6 = ((unsigned __int64)this + 16) & -(__int64)(this != 0LL);
  else
    v6 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 9) + 88LL))(*((_QWORD *)this + 9), v6);
  if ( v5 < 0 )
  {
    v4 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_11;
  }
  return (unsigned int)v5;
}
