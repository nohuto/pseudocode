/*
 * XREFs of ValidateUSBInterfaceAssociationDescriptor @ 0x14000F984
 * Callers:
 *     ParseUSBInterfaceAssociationDescriptors @ 0x140011834 (ParseUSBInterfaceAssociationDescriptors.c)
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x14000A9BC (WPP_RECORDER_SF_d.c)
 */

bool __fastcall ValidateUSBInterfaceAssociationDescriptor(unsigned __int8 *a1, _QWORD *a2)
{
  int v2; // eax
  int v4; // esi
  unsigned __int16 v5; // r10
  unsigned __int16 v6; // bx
  unsigned __int16 i; // ax
  __int64 v8; // rdi
  unsigned __int16 v9; // r9
  unsigned __int16 v10; // r8
  __int64 v11; // rcx
  int v12; // [rsp+28h] [rbp-10h]

  v2 = *a1;
  if ( (_BYTE)v2 == 8 )
  {
    v4 = a1[2];
    v5 = a1[3];
    v6 = *(unsigned __int8 *)(a2[7] + 4LL);
    for ( i = 0; i < v6; ++i )
    {
      v8 = a2[11];
      v9 = i + 1;
      if ( *(_BYTE *)(*(_QWORD *)(v8 + 16LL * i) + 2LL) == (_BYTE)v4 )
      {
        v10 = 1;
        if ( v5 <= 1u )
          return v10 == v5;
        while ( v9 < v6 && *(unsigned __int8 *)(*(_QWORD *)(v8 + 16LL * v9) + 2LL) == v4 + v10 )
        {
          ++v10;
          ++v9;
          if ( v10 >= v5 )
            return v10 == v5;
        }
        return 0;
      }
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = a2[171];
    v12 = v2;
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_d(v11, (_DWORD)a2, 8, 48, (__int64)&WPP_fab633abdc7a3ad3d24321d85aef32e1_Traceguids, v12);
  }
  return 0;
}
