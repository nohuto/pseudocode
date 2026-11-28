/*
 * XREFs of ?PointerMove@CMultitaskingViewFrameElement@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x1803966F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?PointerMove@CMultitaskingViewElementBase@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z @ 0x180393F90 (-PointerMove@CMultitaskingViewElementBase@@UEAAXAEBVMultitaskingViewPointerInputArgs@@@Z.c)
 */

void __fastcall CMultitaskingViewFrameElement::PointerMove(
        CMultitaskingViewFrameElement *this,
        const struct MultitaskingViewPointerInputArgs *a2)
{
  __int64 *v2; // rbx
  __int64 v5; // rax
  __int64 *v6; // rcx
  __int64 *v7; // rdi
  __int64 v8; // r14
  int v9; // eax
  __int64 v10; // rcx
  __int64 v11; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = (__int64 *)*((_QWORD *)this + 61);
  if ( v2 )
  {
    v5 = *v2;
    v13 = *((_QWORD *)this + 61);
    (*(void (__fastcall **)(__int64 *))(v5 + 8))(v2);
    (*(void (__fastcall **)(__int64 *, const struct MultitaskingViewPointerInputArgs *))(*v2 + 40))(v2, a2);
    v6 = &v13;
  }
  else
  {
    CMultitaskingViewElementBase::PointerMove(this, a2);
    v7 = (__int64 *)((char *)this + 496);
    v8 = *((_QWORD *)this + 62);
    if ( v8 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const struct MultitaskingViewPointerInputArgs *))(*(_QWORD *)v8 + 24LL))(
             *((_QWORD *)this + 62),
             *((unsigned int *)this + 23),
             a2);
      if ( v9 >= 0 )
      {
        v10 = 0LL;
        if ( &v13 != v7 )
        {
          v10 = *v7;
          *v7 = 0LL;
        }
        v11 = *((_QWORD *)this + 61);
        *((_QWORD *)this + 61) = v10;
        v13 = v11;
        Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v13);
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x150,
          (__int64)"shell\\twinui\\multitaskingview\\lib\\frameelement.cpp",
          (const char *)(unsigned int)v9);
      }
    }
    v6 = (__int64 *)((char *)this + 496);
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(v6);
}
