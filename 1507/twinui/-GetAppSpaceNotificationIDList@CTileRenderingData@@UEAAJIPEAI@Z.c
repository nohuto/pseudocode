/*
 * XREFs of ?GetAppSpaceNotificationIDList@CTileRenderingData@@UEAAJIPEAI@Z @ 0x180335E30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileRenderingData::GetAppSpaceNotificationIDList(
        CTileRenderingData *this,
        unsigned int a2,
        CTileRenderingData *a3)
{
  __int64 result; // rax
  __int64 v4; // r9
  __int64 v5; // r10

  result = 0LL;
  if ( a2 > 5 )
    return 2147483659LL;
  if ( a2 )
  {
    v4 = this - a3;
    v5 = a2;
    do
    {
      *(_DWORD *)a3 = *(_DWORD *)((char *)a3 + v4 + 204);
      a3 = (CTileRenderingData *)((char *)a3 + 4);
      --v5;
    }
    while ( v5 );
  }
  return result;
}
