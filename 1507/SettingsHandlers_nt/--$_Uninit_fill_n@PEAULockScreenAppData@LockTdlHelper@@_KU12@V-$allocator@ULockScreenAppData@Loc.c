/*
 * XREFs of ??$_Uninit_fill_n@PEAULockScreenAppData@LockTdlHelper@@_KU12@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@U12@@std@@YAXPEAULockScreenAppData@LockTdlHelper@@_KPEBU12@AEAU?$_Wrap_alloc@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18024CA98
 * Callers:
 *     ?_Ufill@?$vector@ULockScreenAppData@LockTdlHelper@@V?$allocator@ULockScreenAppData@LockTdlHelper@@@std@@@std@@IEAAPEAULockScreenAppData@LockTdlHelper@@PEAU34@_KPEBU34@@Z @ 0x18024F274 (-_Ufill@-$vector@ULockScreenAppData@LockTdlHelper@@V-$allocator@ULockScreenAppData@LockTdlHelper.c)
 * Callees:
 *     ??0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z @ 0x180152390 (--0LockScreenAppData@LockTdlHelper@@QEAA@AEBU01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
LockTdlHelper::LockScreenAppData *__fastcall std::_Uninit_fill_n<LockTdlHelper::LockScreenAppData *,unsigned __int64,LockTdlHelper::LockScreenAppData,std::allocator<LockTdlHelper::LockScreenAppData>,LockTdlHelper::LockScreenAppData>(
        LockTdlHelper::LockScreenAppData *this,
        __int64 a2,
        const struct LockTdlHelper::LockScreenAppData *a3,
        __int64 a4,
        __int64 a5)
{
  LockTdlHelper::LockScreenAppData *v7; // rbx
  LockTdlHelper::LockScreenAppData *result; // rax
  LockTdlHelper::LockScreenAppData *i; // rbx
  LockTdlHelper::LockScreenAppData *v10; // [rsp+50h] [rbp+8h]

  v10 = this;
  v7 = this;
  try
  {
    while ( a2 )
    {
      if ( v7 )
        result = LockTdlHelper::LockScreenAppData::LockScreenAppData(v7, a3);
      --a2;
      v7 = (LockTdlHelper::LockScreenAppData *)((char *)v7 + 176);
      v10 = v7;
    }
  }
  catch ( ... )
  {
    for ( i = this; i != v10; i = (LockTdlHelper::LockScreenAppData *)((char *)i + 176) )
      LockTdlHelper::LockScreenAppData::~LockScreenAppData(i);
    throw;
  }
  return result;
}
