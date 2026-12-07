/*
 * XREFs of ??$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA?AV?$shared_ptr@VDragTrayShellHostHandler@@@0@AEAW4DragTrayDataFlags@@@Z
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z
 * Callees:
 *     ??$?0AEAW4DragTrayDataFlags@@@?$_Ref_count_obj2@VDragTrayShellHostHandler@@@std@@QEAA@AEAW4DragTrayDataFlags@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<DragTrayShellHostHandler,enum DragTrayDataFlags &>(_QWORD *a1, int *a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  volatile signed __int32 *v6; // rbx
  __int64 v7; // rdx
  volatile signed __int32 *v8; // r8
  std::_Ref_count_base *v9; // rcx

  v4 = (__int64)operator new(0xA0uLL);
  if ( v4 )
  {
    v4 = std::_Ref_count_obj2<DragTrayShellHostHandler>::_Ref_count_obj2<DragTrayShellHostHandler>(v4, a2);
  }
  *a1 = v4 + 16;
  a1[1] = v4;
  if ( v4 != -16 )
  {
    v5 = *(_QWORD *)(v4 + 24);
    if ( !v5 || !*(_DWORD *)(v5 + 8) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
      v6 = (volatile signed __int32 *)a1[1];
      if ( v6 )
      {
        _InterlockedIncrement(v6 + 3);
        v7 = v4 + 16;
        v8 = v6;
      }
      else
      {
        v8 = 0LL;
        v7 = 0LL;
      }
      *(_QWORD *)(v4 + 16) = v7;
      v9 = *(std::_Ref_count_base **)(v4 + 24);
      *(_QWORD *)(v4 + 24) = v8;
      if ( v9 )
      {
        std::_Ref_count_base::_Decwref(v9);
      }
      if ( v6 )
      {
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
      }
    }
  }
  return a1;
}
