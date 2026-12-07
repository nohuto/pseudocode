/*
 * XREFs of ?Confirm@CCompositionFrame@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?FlipManagerDwmProcessFlipManagerSignal@@YAXPEAU_LIST_ENTRY@@_K@Z
 *     _guard_dispatch_icall
 */

void __fastcall CCompositionFrame::Confirm(CCompositionFrame *this)
{
  CCompositionFrame *v1; // rdi
  CCompositionFrame *v2; // rsi
  CCompositionFrame **v4; // rdi
  CCompositionFrame **v5; // rsi
  CCompositionFrame *v6; // rax
  CCompositionFrame *v7; // rax

  v1 = (CCompositionFrame *)((char *)this + 248);
  *((_DWORD *)this + 48) = 1;
  v2 = (CCompositionFrame *)*((_QWORD *)this + 31);
  if ( v2 != (CCompositionFrame *)((char *)this + 248) )
  {
    do
    {
      (*(void (__fastcall **)(__int64))(*((_QWORD *)v2 - 1) + 40LL))((__int64)v2 - 8);
      v2 = *(CCompositionFrame **)v2;
    }
    while ( v2 != v1 );
  }
  v4 = (CCompositionFrame **)((char *)this + 264);
  v5 = (CCompositionFrame **)*((_QWORD *)this + 33);
  if ( v5[1] != (CCompositionFrame *)((char *)this + 264) )
  {
    goto LABEL_12;
  }
  v6 = *v5;
  if ( *((CCompositionFrame ***)*v5 + 1) != v5 )
  {
    goto LABEL_12;
  }
  *v4 = v6;
  *((_QWORD *)v6 + 1) = v4;
  if ( v5 != v4 )
  {
    while ( 1 )
    {
      (*((void (__fastcall **)(CCompositionFrame **))*(v5 - 1) + 7))(v5 - 1);
      ObfDereferenceObject(v5 - 6);
      v5 = (CCompositionFrame **)*v4;
      if ( *((CCompositionFrame ***)*v4 + 1) != v4 )
      {
        break;
      }
      v7 = *v5;
      if ( *((CCompositionFrame ***)*v5 + 1) != v5 )
      {
        break;
      }
      *v4 = v7;
      *((_QWORD *)v7 + 1) = v4;
      if ( v5 == v4 )
      {
        goto LABEL_5;
      }
    }
LABEL_12:
    __fastfail(3u);
  }
LABEL_5:
  FlipManagerDwmProcessFlipManagerSignal((struct _LIST_ENTRY *)((char *)this + 280), *((_QWORD *)this + 23));
}
