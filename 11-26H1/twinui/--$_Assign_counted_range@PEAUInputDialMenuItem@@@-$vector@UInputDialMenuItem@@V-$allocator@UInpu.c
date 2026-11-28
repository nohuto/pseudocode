/*
 * XREFs of ??$_Assign_counted_range@PEAUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXPEAUInputDialMenuItem@@_K@Z @ 0x1802321CC
 * Callers:
 *     ??4?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800B0330 (--4-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAAEAV01@AEBV01@@.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x1802322CC (--$_Destroy_range@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@A.c)
 *     ??$_Uninitialized_copy_n@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@PEAU1@_K0AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x180232598 (--$_Uninitialized_copy_n@PEAUInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAP.c)
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x180232CD0 (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 *     ?_Clear_and_reserve_geometric@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAX_K@Z @ 0x180235ED0 (-_Clear_and_reserve_geometric@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std.c)
 */

__int64 __fastcall std::vector<InputDialMenuItem>::_Assign_counted_range<InputDialMenuItem *>(
        __int64 *a1,
        struct InputDialMenuItem *a2,
        unsigned __int64 a3)
{
  __int64 v3; // rbx
  unsigned __int64 v5; // rdi
  __int64 result; // rax
  InputDialMenuItem *v8; // rbp

  v3 = *a1;
  v5 = a3;
  if ( a3 > 0xCF3CF3CF3CF3CF3DuLL * ((a1[2] - *a1) >> 3) )
  {
    std::vector<InputDialMenuItem>::_Clear_and_reserve_geometric(a1, a3);
LABEL_6:
    result = std::_Uninitialized_copy_n<InputDialMenuItem *>(a2);
    v8 = (InputDialMenuItem *)result;
    goto LABEL_10;
  }
  if ( a3 > 0xCF3CF3CF3CF3CF3DuLL * ((a1[1] - v3) >> 3) )
  {
    for ( ; v3 != a1[1]; a2 = (struct InputDialMenuItem *)((char *)a2 + 168) )
    {
      InputDialMenuItem::operator=(v3, a2);
      v3 += 168LL;
    }
    goto LABEL_6;
  }
  v8 = (InputDialMenuItem *)(v3 + 168 * a3);
  if ( a3 )
  {
    do
    {
      InputDialMenuItem::operator=(v3, a2);
      v3 += 168LL;
      a2 = (struct InputDialMenuItem *)((char *)a2 + 168);
      --v5;
    }
    while ( v5 );
  }
  result = std::_Destroy_range<std::allocator<InputDialMenuItem>>(v8);
LABEL_10:
  a1[1] = (__int64)v8;
  return result;
}
