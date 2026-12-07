/*
 * XREFs of ?SetBufferProperty@CSceneMeshRendererComponentMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@UDCOMPOSITION_PROPERTY_ID@@PEBX_KPEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Win32AllocPoolWithQuotaImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 *     memcpy_s
 */

__int64 __fastcall DirectComposition::CSceneMeshRendererComponentMarshaler::SetBufferProperty(
        __int64 a1,
        __int64 a2,
        int a3,
        const void *a4,
        rsize_t MaxCount,
        _BYTE *a6)
{
  unsigned int v6; // ebx
  rsize_t v9; // rbp
  PVOID v10; // r14
  char *v11; // rcx
  void *v12; // rcx

  v6 = 0;
  *a6 = 0;
  if ( a3 == 2 && (a4 || !MaxCount) )
  {
    v9 = MaxCount >> 3;
    if ( (unsigned int)(MaxCount >> 3) > *(_DWORD *)(a1 + 80) )
    {
      v10 = Win32AllocPoolWithQuotaImpl(a1, MaxCount, 1752843076LL);
      if ( !v10 )
      {
        return (unsigned int)-1073741801;
      }
      v11 = *(char **)(a1 + 72);
      if ( v11 )
      {
        GreDeleteFastMutex(v11);
      }
      *(_QWORD *)(a1 + 72) = v10;
    }
    v12 = *(void **)(a1 + 72);
    *(_QWORD *)(a1 + 80) = (unsigned int)v9;
    memcpy_s(v12, 8LL * (unsigned int)v9, a4, MaxCount);
    *a6 = 1;
    *(_DWORD *)(a1 + 16) |= 0x100u;
    return v6;
  }
  return (unsigned int)-1073741811;
}
