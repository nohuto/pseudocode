/*
 * XREFs of CleanupOEMBitmaps
 * Callers:
 *     CreateBitmapStrip
 * Callees:
 *     Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline
 *     GetOemBitmapSetForIndex
 */

__int64 *CleanupOEMBitmaps()
{
  int v0; // edx
  int v1; // ecx
  __int64 v2; // r8
  __int64 *result; // rax
  __int64 v4; // rdi
  __int64 *v5; // rbx
  __int64 v6; // rcx
  int i; // ebx
  __int64 *v8; // r14
  __int64 v9; // rsi

  if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
  {
    for ( i = 0; i < 18; ++i )
    {
      result = (__int64 *)GetOemBitmapSetForIndex(i);
      v8 = result;
      v9 = *result;
      if ( *result )
      {
        GreSetBitmapOwner(*result, 2147483650LL);
        result = (__int64 *)GreDeleteObject(v9);
        *v8 = 0LL;
      }
    }
  }
  else
  {
    result = (__int64 *)W32GetUserSessionState(v1, v0, v2);
    v4 = 18LL;
    v5 = result + 5553;
    do
    {
      v6 = *v5;
      v5[1] = 0LL;
      if ( v6 )
      {
        GreSetBitmapOwner(v6, 2147483650LL);
        result = (__int64 *)GreDeleteObject(*v5);
        *v5 = 0LL;
      }
      v5 += 95;
      --v4;
    }
    while ( v4 );
  }
  return result;
}
