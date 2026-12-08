/*
 * XREFs of ?SetDialogCallback@CConflictDialogData@@UEAAJPEAUIConflictDialogCallback@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_d
 *     WPP_SF_q
 */

__int64 __fastcall CConflictDialogData::SetDialogCallback(CConflictDialogData *this, struct IUnknown *a2)
{
  WPP_TRACE_CONTROL_BLOCK *v4; // rcx
  int v5; // ebx
  unsigned __int64 v6; // rdx

  v4 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
  {
    WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x60u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, (__int64)a2);
    v4 = WPP_GLOBAL_Control;
  }
  if ( !*((_BYTE *)this + 44) )
  {
    v5 = -2147483634;
LABEL_11:
    if ( v4 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v4->Flags[0] & 2) != 0 )
    {
      WPP_SF_d(v4->Logger, 0x61u, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, v5);
    }
    return (unsigned int)v5;
  }
  ATL::AtlComPtrAssign((struct IUnknown **)this + 10, a2);
  if ( *((_QWORD *)this + 10) )
  {
    v6 = ((unsigned __int64)this + 16) & -(__int64)(this != 0LL);
  }
  else
  {
    v6 = 0LL;
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64))(**((_QWORD **)this + 9) + 88LL))(*((_QWORD *)this + 9), v6);
  if ( v5 < 0 )
  {
    v4 = WPP_GLOBAL_Control;
    goto LABEL_11;
  }
  return (unsigned int)v5;
}
