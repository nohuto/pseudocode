/*
 * XREFs of __guard_retpoline_indirect_cfg_rax
 * Callers:
 *     _guard_dispatch_icall_no_overrides
 * Callees:
 *     __guard_retpoline_indirect_rax
 *     KscpCfgDispatchHandleInvalidCallTarget
 */

__int64 __fastcall _guard_retpoline_indirect_cfg_rax()
{
  __int64 v0; // rax
  __int64 v1; // r11
  unsigned __int64 v2; // r10
  unsigned __int64 v4; // r10

  if ( v0 >= 0 )
  {
    goto LABEL_8;
  }
  if ( !guard_icall_bitmap )
  {
    return _guard_retpoline_indirect_rax();
  }
  v1 = *(_QWORD *)(guard_icall_bitmap + 8 * ((unsigned __int64)v0 >> 9));
  v2 = (unsigned __int64)v0 >> 3;
  if ( (v0 & 0xF) == 0 )
  {
    if ( _bittest64(&v1, v2) )
    {
      return _guard_retpoline_indirect_rax();
    }
LABEL_8:
    KscpCfgDispatchHandleInvalidCallTarget();
  }
  v4 = v2 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( !_bittest64(&v1, v4) || !_bittest64(&v1, v4 | 1) )
  {
    goto LABEL_8;
  }
  return _guard_retpoline_indirect_rax();
}
