/*
 * XREFs of ?TranslateAcceleratorW@CRichPreviewBackgroundThreadData@@UEAAJPEAUtagMSG@@@Z @ 0x1804A4CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18005CB88 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::TranslateAcceleratorW(HWND *this, struct tagMSG *a2)
{
  __int64 result; // rax
  void *v5; // rbx
  WPARAM v6; // r8
  WPARAM wParam; // [rsp+40h] [rbp+18h] BYREF

  wParam = 0LL;
  result = CTLocalAllocPolicy::Alloc(this, 64, 0x30uLL, (void **)&wParam);
  if ( (int)result >= 0 )
  {
    v5 = (void *)wParam;
    v6 = wParam;
    *(_OWORD *)wParam = *(_OWORD *)&a2->hwnd;
    *(_OWORD *)(v6 + 16) = *(_OWORD *)&a2->wParam;
    *(_OWORD *)(v6 + 32) = *(_OWORD *)&a2->time;
    *(_QWORD *)v6 = this[4];
    if ( PostMessageW(this[3], 0x417u, v6, 0LL) )
    {
      return 0LL;
    }
    else
    {
      LocalFree(v5);
      return 2147500037LL;
    }
  }
  return result;
}
