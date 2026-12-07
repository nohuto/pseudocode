/*
 * XREFs of ?VidMmiBuildMdlFromPfnArray@@YAPEAU_MDL@@_KPEB_K0@Z
 * Callers:
 *     ?VidMmRotateLegacyAllocation_New@@YAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC@@W4_MM_ROTATE_DIRECTION@@P6AJPEAU_MDL@@3PEAX@ZPEAUVIDMM_ROTATE_COPY_CONTEXT@@TVIDMM_ROTATE_FLAGS@@@Z
 * Callees:
 *     <none>
 */

PMDL __fastcall VidMmiBuildMdlFromPfnArray(SIZE_T Length, char *a2)
{
  SIZE_T v4; // rbx
  PMDL Mdl; // rax
  PMDL v6; // rdx
  _MDL *v7; // rax
  char *v8; // rdi

  v4 = (Length >> 12) + ((Length & 0xFFF) != 0);
  Mdl = MmCreateMdl(0LL, 0LL, Length);
  v6 = Mdl;
  if ( Mdl )
  {
    Mdl->Next = 0LL;
    Mdl->MdlFlags = 0;
    Mdl->Size = 8 * (((Length + 4095) >> 12) + 6);
    v7 = Mdl + 1;
    v6->StartVa = 0LL;
    v6->ByteOffset = 0;
    v6->ByteCount = Length;
    if ( v4 )
    {
      v8 = (char *)(a2 - (char *)v7);
      do
      {
        v7->Next = *(_MDL **)((char *)&v7->Next + (_QWORD)v8);
        v7 = (_MDL *)((char *)v7 + 8);
        --v4;
      }
      while ( v4 );
    }
  }
  return v6;
}
