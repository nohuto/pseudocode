/*
 * XREFs of ?_Change_array@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@AEAAXQEAU?$com_ptr@UIApplicationView@@@winrt@@_K1@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEAU?$com_ptr@UIApplicationView@@@winrt@@@?$vector@U?$com_ptr@UIApplicationView@@@winrt@@V?$allocator@U?$com_ptr@UIApplicationView@@@winrt@@@std@@@std@@AEAAPEAU?$com_ptr@UIApplicationView@@@winrt@@QEAU23@AEAU23@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??1?$com_ptr@UISnapComponent@@@winrt@@QEAA@XZ
 */

__int64 __fastcall std::vector<winrt::com_ptr<IApplicationView>>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  RTL_SRWLOCK *v4; // rdi
  RTL_SRWLOCK *v9; // rbp
  __int64 result; // rax

  v4 = *(RTL_SRWLOCK **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(RTL_SRWLOCK **)(a1 + 8);
    while ( v4 != v9 )
    {
      winrt::com_ptr<ISnapComponent>::~com_ptr<ISnapComponent>(v4++);
    }
    std::_Deallocate<16>(
      *(void **)a1,
      (struct std::nothrow_t *)((*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) & 0xFFFFFFFFFFFFFFF8uLL));
  }
  *(_QWORD *)a1 = a2;
  *(_QWORD *)(a1 + 8) = a2 + 8 * a3;
  result = a2 + 8 * a4;
  *(_QWORD *)(a1 + 16) = result;
  return result;
}
