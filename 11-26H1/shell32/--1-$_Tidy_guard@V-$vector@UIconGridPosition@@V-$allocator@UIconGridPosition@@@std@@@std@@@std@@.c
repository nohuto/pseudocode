/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@@std@@QEAA@XZ @ 0x18059821C
 * Callers:
 *     ??$_Construct_n@PEBUIconGridPosition@@PEBU1@@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAX_K$$QEAPEBUIconGridPosition@@1@Z @ 0x180597764 (--$_Construct_n@PEBUIconGridPosition@@PEBU1@@-$vector@UIconGridPosition@@V-$allocator@UIconGridP.c)
 * Callees:
 *     ?_Tidy@?$vector@UIconGridPosition@@V?$allocator@UIconGridPosition@@@std@@@std@@AEAAXXZ @ 0x1805996CC (-_Tidy@-$vector@UIconGridPosition@@V-$allocator@UIconGridPosition@@@std@@@std@@AEAAXXZ.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<IconGridPosition>>::~_Tidy_guard<std::vector<IconGridPosition>>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::vector<IconGridPosition>::_Tidy();
  return result;
}
