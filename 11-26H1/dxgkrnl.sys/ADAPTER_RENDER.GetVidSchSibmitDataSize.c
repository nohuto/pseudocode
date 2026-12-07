/*
 * XREFs of ?GetVidSchSibmitDataSize@ADAPTER_RENDER@@QEAAIXZ
 * Callers:
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall ADAPTER_RENDER::GetVidSchSibmitDataSize(ADAPTER_RENDER *this)
{
  __int64 v1; // rdx
  int v2; // ecx

  v1 = *((_QWORD *)this + 2);
  if ( *(int *)(v1 + 2848) >= 0x2000 )
  {
    v2 = *(_DWORD *)(v1 + 296);
    return (unsigned int)(8 * (v2 + *(_DWORD *)(v1 + 3056) * (v2 + 8 * v2 + 28)) + 624);
  }
  v2 = 1;
  if ( *(_BYTE *)(v1 + 3148) )
  {
    return (unsigned int)(8 * (v2 + *(_DWORD *)(v1 + 3056) * (v2 + 8 * v2 + 28)) + 624);
  }
  return 1304LL;
}
