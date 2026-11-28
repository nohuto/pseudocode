/*
 * XREFs of ?Initialize@TileRequestControl@@QEAAJPEBGKIPEBIIW4TileDeliveryType@@@Z @ 0x18033DE38
 * Callers:
 *     ?MessageGetNotifications@CTileNotificationsMessageHandler@@QEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPEBUtagTILE_NOTIFICATION_REQUEST@@@Z @ 0x18033E630 (-MessageGetNotifications@CTileNotificationsMessageHandler@@QEAAJW4TILE_SUBSCRIPTION_OPTIONS@@IPE.c)
 * Callees:
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B8D4 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

HRESULT __fastcall TileRequestControl::Initialize(
        __int64 a1,
        const WCHAR *a2,
        int a3,
        __int64 a4,
        _DWORD *a5,
        int a6,
        char a7)
{
  __int64 v7; // rbp
  _DWORD *v10; // rdi
  _DWORD *v11; // rax
  __int64 v12; // rcx
  size_t v13; // rax
  void *v14; // rax
  __int64 v16; // rdx

  *(_DWORD *)(a1 + 24) &= 0xFFFFFFF0;
  v7 = 5LL;
  *(_DWORD *)(a1 + 24) |= a7 & 0xF;
  v10 = a5;
  *(_DWORD *)(a1 + 8) = a3;
  *(_DWORD *)(a1 + 12) = a6 != 0;
  v11 = a5;
  v12 = 5LL;
  do
  {
    if ( *v11 )
      ++*(_DWORD *)(a1 + 12);
    ++v11;
    --v12;
  }
  while ( v12 );
  if ( *(_DWORD *)(a1 + 12) )
  {
    v13 = 4LL * *(unsigned int *)(a1 + 12);
    if ( !is_mul_ok(*(unsigned int *)(a1 + 12), 4uLL) )
      v13 = -1LL;
    v14 = operator new[](v13, (const struct std::nothrow_t *)&std::nothrow);
    *(_QWORD *)(a1 + 16) = v14;
    if ( !v14 )
      return -2147024882;
    v16 = 0LL;
    do
    {
      if ( *v10 && (unsigned int)v16 < *(_DWORD *)(a1 + 12) )
      {
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * v16) = *v10;
        v16 = (unsigned int)(v16 + 1);
      }
      ++v10;
      --v7;
    }
    while ( v7 );
    if ( a6 )
    {
      if ( (unsigned int)v16 < *(_DWORD *)(a1 + 12) )
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 4 * v16) = a6;
    }
  }
  return SHStrDupW(a2, (LPWSTR *)a1);
}
