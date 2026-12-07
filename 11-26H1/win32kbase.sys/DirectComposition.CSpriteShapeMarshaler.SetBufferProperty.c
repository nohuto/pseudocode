/*
 * XREFs of ?SetBufferProperty@CSpriteShapeMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolWithQuotaImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memcpy_s
 */

__int64 __fastcall DirectComposition::CSpriteShapeMarshaler::SetBufferProperty(
        __int64 a1,
        __int64 a2,
        int a3,
        const void *a4,
        rsize_t MaxCount)
{
  unsigned int v5; // ebx
  rsize_t v8; // rbp
  PVOID v9; // r14
  char *v10; // rcx
  void *v11; // rcx

  v5 = 0;
  if ( a3 == 9 && (a4 || !MaxCount) )
  {
    v8 = MaxCount >> 2;
    if ( (unsigned int)(MaxCount >> 2) > *(_DWORD *)(a1 + 96) )
    {
      v9 = Win32AllocPoolWithQuotaImpl(a1, MaxCount, 1685275460LL);
      if ( !v9 )
      {
        return (unsigned int)-1073741801;
      }
      v10 = *(char **)(a1 + 88);
      if ( v10 )
      {
        GreDeleteFastMutex(v10);
      }
      *(_QWORD *)(a1 + 88) = v9;
    }
    v11 = *(void **)(a1 + 88);
    *(_QWORD *)(a1 + 96) = (unsigned int)v8;
    memcpy_s(v11, 4LL * (unsigned int)v8, a4, MaxCount);
    *(_DWORD *)(a1 + 16) |= 0x800u;
    return v5;
  }
  return (unsigned int)-1073741811;
}
