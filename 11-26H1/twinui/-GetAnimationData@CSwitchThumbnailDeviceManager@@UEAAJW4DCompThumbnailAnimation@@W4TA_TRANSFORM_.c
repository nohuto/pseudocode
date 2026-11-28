/*
 * XREFs of ?GetAnimationData@CSwitchThumbnailDeviceManager@@UEAAJW4DCompThumbnailAnimation@@W4TA_TRANSFORM_TYPE@@PEAPEAUTA_TRANSFORM@@PEAPEAUTA_TIMINGFUNCTION@@@Z @ 0x1800BF5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::GetAnimationData(__int64 a1, int a2, int a3, _QWORD *a4, _QWORD *a5)
{
  unsigned int v6; // r11d
  unsigned __int64 v7; // r10
  __int64 v8; // rax
  _DWORD *v9; // rcx

  *a4 = 0LL;
  v6 = -2147023728;
  v7 = 0LL;
  *a5 = 0LL;
  while ( v7 < *(_QWORD *)(a1 + 80) )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 8 * v7);
    if ( *(_DWORD *)v8 == a2 )
    {
      v9 = *(_DWORD **)(v8 + 8);
      if ( *v9 == a3 )
      {
        *a4 = v9;
        v6 = 0;
        *a5 = *(_QWORD *)(v8 + 16);
        return v6;
      }
    }
    ++v7;
  }
  return v6;
}
