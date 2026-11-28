/*
 * XREFs of WPP_SF_SSDDD @ 0x1801F73E0
 * Callers:
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801F22C0 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall WPP_SF_SSDDD(__int64 a1, __int64 a2, __int64 a3, const wchar_t *a4, const wchar_t *a5)
{
  __int64 v5; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  const wchar_t *v9; // rcx
  const wchar_t *v10; // r10

  v5 = -1LL;
  v7 = 14LL;
  if ( a5 && *a5 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a5[v8] );
  }
  v9 = L"<NULL>";
  if ( a5 )
  {
    v10 = L"<NULL>";
    if ( *a5 )
      v10 = a5;
  }
  else
  {
    v10 = L"NULL";
  }
  if ( a4 )
  {
    if ( *a4 )
    {
      do
        ++v5;
      while ( a4[v5] );
      v7 = 2 * v5 + 2;
    }
  }
  else
  {
    v7 = 10LL;
  }
  if ( a4 )
  {
    if ( *a4 )
      v9 = a4;
  }
  else
  {
    v9 = L"NULL";
  }
  return EtwTraceMessage(a1, 43LL, &WPP_73a754b2d7cece5985e25247646a603d_Traceguids, 10LL, v9, v7, v10);
}
