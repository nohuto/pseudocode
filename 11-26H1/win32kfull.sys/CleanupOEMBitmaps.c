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
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 *result; // rax
  __int64 v3; // rdi
  __int64 *v4; // rbx
  __int64 v5; // rcx
  int i; // ebx
  __int64 *v7; // r14
  __int64 v8; // rsi

  if ( (unsigned int)Feature_DpiMetricsInUserMode__private_IsEnabledDeviceUsageNoInline() )
  {
    for ( i = 0; i < 18; ++i )
    {
      result = (__int64 *)GetOemBitmapSetForIndex((unsigned int)i, v0);
      v7 = result;
      v8 = *result;
      if ( *result )
      {
        GreSetBitmapOwner(*result, 2147483650LL);
        result = (__int64 *)GreDeleteObject(v8);
        *v7 = 0LL;
      }
    }
  }
  else
  {
    result = (__int64 *)W32GetUserSessionState(v1, v0);
    v3 = 18LL;
    v4 = result + 5553;
    do
    {
      v5 = *v4;
      v4[1] = 0LL;
      if ( v5 )
      {
        GreSetBitmapOwner(v5, 2147483650LL);
        result = (__int64 *)GreDeleteObject(*v4);
        *v4 = 0LL;
      }
      v4 += 95;
      --v3;
    }
    while ( v3 );
  }
  return result;
}
