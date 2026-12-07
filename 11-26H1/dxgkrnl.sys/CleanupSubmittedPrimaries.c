/*
 * XREFs of ?CleanupSubmittedPrimaries@@YAXPEAVDXGCONTEXT@@PEAUVIDMM_PRIMARIES_REFERENCES@@@Z
 * Callers:
 *     ?Render@DXGCONTEXT@@QEAAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 *     ?RenderKmLda@DXGCONTEXT@@SAJPEAU_D3DKMT_RENDER@@PEAVCOREDEVICEACCESS@@PEAPEAV1@PEAPEAVDXGALLOCATION@@PEAPEAVDXGHWQUEUE@@@Z
 * Callees:
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?VidMmUnreferencePrimaryAllocation@VIDMM_EXPORT@@QEAAXPEAVVIDMM_GLOBAL@@KPEAUVIDMM_ALLOC@@_NPEAI@Z
 */

void __fastcall CleanupSubmittedPrimaries(struct DXGCONTEXT *a1, struct VIDMM_PRIMARIES_REFERENCES *a2)
{
  _DWORD *v4; // rdx
  __int64 v5; // rdi
  unsigned int *v6; // r14
  struct VIDMM_ALLOC *v7; // r9
  bool v8; // [rsp+20h] [rbp-38h]

  if ( a2 && DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 16LL) + 16LL)) && *v4 )
  {
    v5 = 0LL;
    v6 = v4 + 34;
    do
    {
      if ( (unsigned int)v5 >= 0x10 )
      {
        break;
      }
      v7 = (struct VIDMM_ALLOC *)*((_QWORD *)a2 + v5 + 1);
      if ( v7 )
      {
        VIDMM_EXPORT::VidMmUnreferencePrimaryAllocation(
          *(VIDMM_EXPORT **)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 16LL) + 760LL),
          *(struct VIDMM_GLOBAL **)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 16LL) + 768LL),
          0,
          v7,
          v8,
          v6);
        *((_QWORD *)a2 + v5 + 1) = 0LL;
      }
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < *(_DWORD *)a2 );
  }
}
