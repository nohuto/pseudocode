/*
 * XREFs of ?Release@?$CRefCountedObject@V?$CLocalSimpleArray@UTranslateResetEvent@@$0PPPPPPPO@@@@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRefCountedObject<CLocalSimpleArray<TranslateResetEvent,4294967294>>::Release(void *a1)
{
  unsigned __int32 v2; // edi
  unsigned __int64 i; // rsi

  v2 = _InterlockedDecrement((volatile signed __int32 *)a1 + 10);
  if ( !v2 && a1 )
  {
    if ( *((_QWORD *)a1 + 1) )
    {
      for ( i = 0LL; i < *((_QWORD *)a1 + 2); ++i )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(*((_QWORD *)a1 + 1) + ((16 * i) | 8)));
      }
      CTContainer_PolicyLocalMem::DestroyMem(*((void **)a1 + 1));
      *((_QWORD *)a1 + 1) = 0LL;
    }
    *((_QWORD *)a1 + 2) = 0LL;
    *((_QWORD *)a1 + 4) = 0LL;
    operator delete(a1, (const struct std::nothrow_t *)0x30);
  }
  return v2;
}
