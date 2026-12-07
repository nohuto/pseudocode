/*
 * XREFs of ?KeyUp@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ShouldHandleKey@CMultitaskingViewFrameElement@@AEAA_NI@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     AsyncFrameEvents::_NotifyFrameEvent__lambda_9d6f2e50a9d1c22d8e47d66903bcf204___
 */

char __fastcall CMultitaskingViewFrameElement::KeyUp(CMultitaskingViewFrameElement *a1, int a2, unsigned int a3)
{
  char v4; // bl
  __int64 v5; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  unsigned __int64 v11; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  v5 = *((_QWORD *)a1 + 71);
  if ( v5 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 88LL))(v5);
    return 1;
  }
  else
  {
    if ( CMultitaskingViewFrameElement::_ShouldHandleKey(a1, a2) )
    {
      v4 = 1;
    }
    else
    {
      v9 = *((_QWORD *)a1 + 21);
      if ( v9 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 248LL))(v9);
      }
    }
    v10 = *((_QWORD *)a1 + 37);
    v11 = __PAIR64__(a3, a2);
    AsyncFrameEvents::_NotifyFrameEvent__lambda_9d6f2e50a9d1c22d8e47d66903bcf204___(v10, (__int64 *)&v11);
    return v4;
  }
}
