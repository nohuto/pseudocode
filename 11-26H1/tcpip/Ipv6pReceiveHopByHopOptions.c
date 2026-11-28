/*
 * XREFs of Ipv6pReceiveHopByHopOptions @ 0x14014AD90
 * Callers:
 *     <none>
 * Callees:
 *     IppSendError @ 0x1400FDF54 (IppSendError.c)
 *     Feature_3018574136__private_IsEnabledDeviceUsageNoInline @ 0x1401A8B54 (Feature_3018574136__private_IsEnabledDeviceUsageNoInline.c)
 */

void __fastcall Ipv6pReceiveHopByHopOptions(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // r15
  __int64 v3; // rdi
  __int64 v4; // rcx
  unsigned __int8 *DataBuffer; // rbp
  int v6; // r14d
  unsigned int v7; // esi
  int IsEnabledDeviceUsageNoInline; // eax
  char v9; // [rsp+30h] [rbp-48h]
  __int16 Storage; // [rsp+80h] [rbp+8h] BYREF

  v1 = a1;
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 200) + 40LL);
  Storage = 0;
  do
  {
    v3 = *(_QWORD *)(v1 + 8);
    if ( v3 )
    {
      if ( *(int *)(v3 + 140) >= 0 )
      {
        v4 = *(unsigned int *)(v1 + 44);
        if ( *(_BYTE *)(v2 + 72 * v4 + 552) )
        {
          if ( (_DWORD)v4 )
            return;
          if ( *(_DWORD *)(v1 + 48) == 40 )
          {
            DataBuffer = (unsigned __int8 *)NdisGetDataBuffer(*(PNET_BUFFER *)(v3 + 8), 2u, &Storage, 1u, 0);
            *(_WORD *)(v1 + 290) = *(_WORD *)(v1 + 48);
            v6 = 8 * DataBuffer[1];
            v7 = v6 + 8;
            if ( (Feature_3018574136__private_featureState & 0x10) != 0 )
              IsEnabledDeviceUsageNoInline = Feature_3018574136__private_featureState & 1;
            else
              IsEnabledDeviceUsageNoInline = Feature_3018574136__private_IsEnabledDeviceUsageNoInline();
            if ( IsEnabledDeviceUsageNoInline && *(_DWORD *)(*(_QWORD *)(v3 + 8) + 24LL) < v7 )
            {
              *(_DWORD *)(v1 + 44) = 59;
              *(_DWORD *)(v3 + 140) = -1073741285;
            }
            else
            {
              NetioAdvanceNetBufferList(v3, v7);
              *(_DWORD *)(v1 + 48) += v6 + 8;
              *(_DWORD *)(v1 + 44) = *DataBuffer;
            }
          }
          else
          {
            v9 = *(_DWORD *)(v1 + 44);
            *(_DWORD *)(v1 + 44) = 59;
            *(_DWORD *)(v3 + 140) = -1073741285;
            IppSendError(0, (__int64)&Ipv6Global, v1, 4u, 1u, 671088640, v9);
          }
        }
      }
    }
    v1 = *(_QWORD *)v1;
  }
  while ( v1 );
}
