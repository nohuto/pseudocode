/*
 * XREFs of ??$_Copy_backward@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18010D104
 * Callers:
 *     ??$copy_backward@V?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@V12@@std@@YA?AV?$_Vb_iterator@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@0@V10@00@Z @ 0x18010EBF4 (--$copy_backward@V-$_Vb_iterator@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@V12@@std@@YA-AV-.c)
 * Callees:
 *     ??4?$_Vb_reference@U?$_Wrap_alloc@V?$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z @ 0x1801105BC (--4-$_Vb_reference@U-$_Wrap_alloc@V-$allocator@I@std@@@std@@@std@@QEAAAEAV01@_N@Z.c)
 */

_OWORD *__fastcall std::_Copy_backward<std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>,std::_Vb_iterator<std::_Wrap_alloc<std::allocator<unsigned int>>>>(
        _OWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v4; // r10
  _OWORD *v6; // r11
  _DWORD *v7; // r8
  __int64 v8; // rax
  __int64 v9; // rax
  _DWORD *v10; // rdx
  __int64 v11; // rcx
  _OWORD *result; // rax
  _QWORD v13[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = a3;
  v6 = a1;
  while ( 1 )
  {
    v7 = (_DWORD *)*v4;
    if ( *a2 == *v4 && a2[1] == v4[1] )
      break;
    v8 = v4[1];
    if ( v8 )
    {
      v4[1] = v8 - 1;
    }
    else
    {
      v4[1] = 31LL;
      *v4 = v7 - 1;
    }
    v9 = a4[1];
    v10 = (_DWORD *)*v4;
    v11 = v4[1];
    if ( v9 )
    {
      a4[1] = v9 - 1;
    }
    else
    {
      *a4 -= 4LL;
      a4[1] = 31LL;
    }
    v13[0] = *a4;
    v13[1] = a4[1];
    LOBYTE(v10) = ((1 << v11) & *v10) != 0;
    std::_Vb_reference<std::_Wrap_alloc<std::allocator<unsigned int>>>::operator=(v13, v10);
  }
  result = v6;
  *v6 = *(_OWORD *)a4;
  return result;
}
