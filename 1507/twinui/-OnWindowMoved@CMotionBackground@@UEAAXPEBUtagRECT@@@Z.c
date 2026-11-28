/*
 * XREFs of ?OnWindowMoved@CMotionBackground@@UEAAXPEBUtagRECT@@@Z @ 0x18055F4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0SIZE_DEPENDENT_TRANSLATE_TRANSFORM@@QEAA@AEBU0@@Z @ 0x18055E718 (--0SIZE_DEPENDENT_TRANSLATE_TRANSFORM@@QEAA@AEBU0@@Z.c)
 *     ?_AtlRaiseException@ATL@@YAXKK@Z @ 0x18055FC58 (-_AtlRaiseException@ATL@@YAXKK@Z.c)
 */

void __fastcall CMotionBackground::OnWindowMoved(CMotionBackground *this, const struct tagRECT *a2)
{
  int v2; // ebp
  __int64 v4; // rdi
  int v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  *((_DWORD *)this + 28) = a2->right - a2->left;
  for ( *((_DWORD *)this + 29) = a2->bottom - a2->top; v2 < *((_DWORD *)this + 58); ++v2 )
  {
    if ( v2 < 0 || v2 >= *((_DWORD *)this + 58) )
    {
      ATL::_AtlRaiseException((unsigned int)this, (unsigned int)a2);
      JUMPOUT(0x18055F5CALL);
    }
    SIZE_DEPENDENT_TRANSLATE_TRANSFORM::SIZE_DEPENDENT_TRANSLATE_TRANSFORM(
      (SIZE_DEPENDENT_TRANSLATE_TRANSFORM *)&v5,
      (const struct SIZE_DEPENDENT_TRANSLATE_TRANSFORM *)(*((_QWORD *)this + 28) + 16LL * v2));
    v4 = v6;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 32LL))(v6);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 48LL))(v4);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 15) + 24LL))(*((_QWORD *)this + 15));
}
