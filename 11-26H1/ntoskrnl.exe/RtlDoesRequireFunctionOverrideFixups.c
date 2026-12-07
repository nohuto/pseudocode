/*
 * XREFs of RtlDoesRequireFunctionOverrideFixups
 * Callers:
 *     MiInitializePrivateFixupBitmap
 *     MiRelocateImagePfn
 *     RtlApplyFunctionOverrideFixupsToImage
 * Callees:
 *     ?terminate@details@gsl@@YAXXZ
 */

bool __fastcall RtlDoesRequireFunctionOverrideFixups(__int64 a1, unsigned int a2)
{
  unsigned int v2; // r8d
  unsigned int v3; // eax
  __int64 v4; // rcx
  gsl::details *v6; // rcx
  __int64 v7; // rdx

  v2 = *(_DWORD *)(a1 + 32);
  if ( a2 >= v2 && (v3 = *(_DWORD *)(a1 + 36), a2 <= v3) )
  {
    v6 = *(gsl::details **)(a1 + 24);
    if ( !v6 || (v7 = a2 - v2, (unsigned int)v7 >= v3 - v2 + 1) )
    {
      gsl::details::terminate(v6);
      JUMPOUT(0x1409A847ELL);
    }
    v4 = *((_QWORD *)v6 + v7);
  }
  else
  {
    v4 = 0LL;
  }
  return v4 != 0;
}
