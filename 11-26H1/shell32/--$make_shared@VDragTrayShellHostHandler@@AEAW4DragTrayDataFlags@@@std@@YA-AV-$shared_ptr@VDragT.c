/*
 * XREFs of ??$make_shared@VDragTrayShellHostHandler@@AEAW4DragTrayDataFlags@@@std@@YA?AV?$shared_ptr@VDragTrayShellHostHandler@@@0@AEAW4DragTrayDataFlags@@@Z @ 0x180331480
 * Callers:
 *     ?OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z @ 0x1800B50E0 (-OnBeginDrag@CDefView@@UEAAJPEBUtagPOINT@@@Z.c)
 *     ?PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z @ 0x18021EAB0 (-PrepareForDragOperation@CDefView@@UEAAJPEAKPEAPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x18019EBC4 (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$?0AEAW4DragTrayDataFlags@@@?$_Ref_count_obj2@VDragTrayShellHostHandler@@@std@@QEAA@AEAW4DragTrayDataFlags@@@Z @ 0x1803301E0 (--$-0AEAW4DragTrayDataFlags@@@-$_Ref_count_obj2@VDragTrayShellHostHandler@@@std@@QEAA@AEAW4DragT.c)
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
    v4 = std::_Ref_count_obj2<DragTrayShellHostHandler>::_Ref_count_obj2<DragTrayShellHostHandler>(v4, a2);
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
        std::_Ref_count_base::_Decwref(v9);
      if ( v6 )
        std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
    }
  }
  return a1;
}
