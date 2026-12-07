/*
 * XREFs of ??$_Copy_memmove@PEANPEAN@std@@YAPEANPEAN00@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAPEAXV?$allocator@PEAX@std@@@std@@YAPEAPEAXQEAPEAX0PEAPEAXAEAV?$allocator@PEAX@0@@Z
 *     ?erase@?$vector@NV?$allocator@N@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@N@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@N@std@@@std@@@2@@Z
 *     _anonymous_namespace_::DashboardExtensionVersion::DashboardExtensionVersion
 * Callees:
 *     memmove_0
 */

__int64 __fastcall std::_Copy_memmove<double *,double *>(void *Src, __int64 a2, void *a3)
{
  __int64 v4; // rbx

  v4 = a2 - (_QWORD)Src;
  memmove_0(a3, Src, a2 - (_QWORD)Src);
  return (__int64)a3 + v4;
}
