/*
 * XREFs of ?bMerge@RGNOBJ@@QEAAHAEAV1@0E@Z
 * Callers:
 *     ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 *     EngUpdateDeviceSurface
 * Callees:
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     _guard_dispatch_icall
 *     RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___
 */

__int64 __fastcall RGNOBJ::bMerge(RGNOBJ *this, struct RGNOBJ *a2, struct RGNOBJ *a3, unsigned __int8 a4)
{
  __int64 v4; // rax
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rdi
  unsigned int v9; // esi
  const struct REGION_CORE *v11; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v12; // [rsp+38h] [rbp-30h] BYREF
  _QWORD *v13; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v14[3]; // [rsp+50h] [rbp-18h] BYREF

  v4 = *(_QWORD *)this;
  v6 = *(_QWORD *)this + 24LL;
  if ( qword_1402ACAE8 )
  {
    v7 = *qword_1402ACAE8;
    v8 = v6 & -(__int64)(v4 != 0);
    v9 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, unsigned __int8))(*qword_1402ACAE8 + 144LL))(
           v8,
           (*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL),
           (*(_QWORD *)a3 + 24LL) & -(__int64)(*(_QWORD *)a3 != 0LL),
           a4);
    if ( !(*(unsigned int (__fastcall **)(__int64))(v7 + 176))(v8) )
    {
      GrepCaptureLiveMemoryDump(0x190u, 64LL, v8, 0LL, 0LL, 0);
    }
    return v9;
  }
  else
  {
    v14[1] = this;
    v11 = (const struct REGION_CORE *)(v6 & -(__int64)(v4 != 0));
    v13 = (_QWORD *)((*(_QWORD *)a2 + 24LL) & -(__int64)(*(_QWORD *)a2 != 0LL));
    v12 = (_QWORD *)((*(_QWORD *)a3 + 24LL) & -(__int64)(*(_QWORD *)a3 != 0LL));
    v14[0] = &v11;
    return (unsigned __int8)RGNCOREOBJ::bMerge__RGNOBJ::bMerge_::_2_::_lambda_1___(&v11, &v13, &v12, a4, (__int64)v14);
  }
}
