/*
 * XREFs of GetEndpointPriority @ 0x14000206C
 * Callers:
 *     DispatchPdoUrbSelectConfiguration @ 0x140002290 (DispatchPdoUrbSelectConfiguration.c)
 *     DispatchPdoUrb @ 0x1400038C0 (DispatchPdoUrb.c)
 * Callees:
 *     GetBulkEndpointDescriptorAndPosition @ 0x140010E68 (GetBulkEndpointDescriptorAndPosition.c)
 */

__int64 __fastcall GetEndpointPriority(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  bool v4; // zf
  int BulkEndpointDescriptorAndPosition; // edx
  __int64 i; // r10
  __int64 v10; // r9
  __int16 v11; // ax
  __int16 v12; // ax
  _QWORD v14[5]; // [rsp+30h] [rbp-28h] BYREF
  int v15; // [rsp+60h] [rbp+8h] BYREF

  v4 = *(_DWORD *)(a1 + 488) == 0;
  v15 = 0;
  v14[0] = 0LL;
  if ( v4 )
    return (unsigned int)-1073741275;
  BulkEndpointDescriptorAndPosition = GetBulkEndpointDescriptorAndPosition(a1, a2, a3, v14, &v15);
  if ( BulkEndpointDescriptorAndPosition >= 0 )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 488); i = (unsigned int)(i + 1) )
    {
      v10 = *(_QWORD *)(a1 + 480);
      v11 = *(_WORD *)(v10 + 20 * i + 2);
      if ( v11 == *(unsigned __int8 *)(a2 + 2) || v11 == -1 )
      {
        v12 = *(_WORD *)(v10 + 20 * i + 4);
        if ( (v12 == *(unsigned __int8 *)(a2 + 3) || v12 == -1)
          && (*(_DWORD *)(v10 + 20 * i + 8) == 0) == *(_BYTE *)(v14[0] + 2LL) >> 7
          && *(unsigned __int16 *)(v10 + 20 * i + 12) == v15 )
        {
          *a4 = *(_DWORD *)(v10 + 20 * i + 16);
          return (unsigned int)BulkEndpointDescriptorAndPosition;
        }
      }
    }
    return (unsigned int)-1073741275;
  }
  return (unsigned int)BulkEndpointDescriptorAndPosition;
}
