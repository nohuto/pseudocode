/*
 * XREFs of ?DisallowModifyingAction@ProtectableFromChange@@QEAAXE@Z
 * Callers:
 *     ?OnModifyingActionCompletion@ProtectableFromChange@@QEAAXE@Z
 *     ?UpdatePathSupportInfo@DXGK_VIDPNTOPOLOGY_INTERFACE_V1_IMPL@@YAJQEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@@Z
 * Callees:
 *     memset
 */

void __fastcall ProtectableFromChange::DisallowModifyingAction(ProtectableFromChange *this, __int64 a2, __int64 a3)
{
  unsigned __int64 v3; // rsi
  __int64 v5; // rax

  v3 = (unsigned __int8)a2;
  if ( (unsigned __int8)a2 >= *((_BYTE *)this + 20) && (_BYTE)a2 != 0xFF )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 116;
  }
  v5 = WdLogNewEntry5_WdTrace(this, a2, a3);
  *(_QWORD *)(v5 + 24) = v3;
  *(_QWORD *)(v5 + 32) = this;
  WdLogGlobalForLineNumber = 125;
  if ( (_BYTE)v3 == 0xFF )
  {
    *((_WORD *)this + 11) = 0;
    memset(*((void **)this + 6), 0, *((_QWORD *)this + 5));
    memset(*((void **)this + 11), 0, 8LL * *((_QWORD *)this + 10));
  }
  else
  {
    *((_WORD *)this + 11) &= ~(1 << v3);
    if ( v3 >= *((_QWORD *)this + 5) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 82;
    }
    *(_BYTE *)(*((_QWORD *)this + 6) + v3) &= 0xF0u;
    if ( v3 >= *((_QWORD *)this + 10) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 82;
    }
    *(_QWORD *)(*((_QWORD *)this + 11) + 8 * v3) = 0LL;
  }
}
