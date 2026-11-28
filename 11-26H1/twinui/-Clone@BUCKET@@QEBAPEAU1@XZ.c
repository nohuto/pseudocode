/*
 * XREFs of ?Clone@BUCKET@@QEBAPEAU1@XZ @ 0x18039AD54
 * Callers:
 *     ?_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z @ 0x18039B144 (-_GetNthMostDominantColorFromBits@@YA_NPEAUtagRGBQUAD@@HHHI_N1PEAK@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x180010D80 (DPA_Destroy.c)
 *     DPA_CreateEx @ 0x1800FFCD8 (DPA_CreateEx.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1801086CE (memcpy_0.c)
 *     DPA_Grow @ 0x1803829D0 (DPA_Grow.c)
 *     ??0BUCKET@@QEAA@XZ @ 0x18039ACE0 (--0BUCKET@@QEAA@XZ.c)
 */

struct BUCKET *__fastcall BUCKET::Clone(int **this)
{
  struct BUCKET *result; // rax
  struct BUCKET *v3; // rdi
  HDPA v4; // rbx
  int v5; // ebp
  int *v6; // rsi
  void *v7; // rcx

  result = (struct BUCKET *)operator new(8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( result )
  {
    result = BUCKET::BUCKET(result);
    v3 = result;
    if ( result )
    {
      v4 = *(HDPA *)result;
      v5 = 0;
      v6 = *this;
      if ( !*(_QWORD *)result )
      {
        v4 = DPA_CreateEx(v6[7], *((HANDLE *)v6 + 2));
        result = v3;
        if ( !v4 )
          return result;
        v5 = 1;
      }
      if ( DPA_Grow(v4, v6[6]) )
      {
        v7 = (void *)*((_QWORD *)v4 + 1);
        *(_DWORD *)v4 = *v6;
        memcpy_0(v7, *((const void **)v6 + 1), 8LL * *v6);
      }
      else if ( v5 )
      {
        DPA_Destroy(v4);
      }
      return v3;
    }
  }
  return result;
}
