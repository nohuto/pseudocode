/*
 * XREFs of PciGetResourcesForVfs
 * Callers:
 *     PciType0_GetResources
 * Callees:
 *     __security_check_cookie
 *     memset
 *     PciReadDeviceConfig
 *     PciResourceFromBar
 */

__int64 __fastcall PciGetResourcesForVfs(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // edx
  __int64 result; // rax
  unsigned int i; // ebx
  _IO_RESOURCE_DESCRIPTOR *v8; // r8
  int v9; // edx
  _DWORD v10[16]; // [rsp+20h] [rbp-68h] BYREF

  memset(v10, 0, sizeof(v10));
  v4 = *(_QWORD *)(a1 + 216);
  if ( v4 )
  {
    v5 = *(unsigned __int16 *)(v4 + 400);
    if ( (_WORD)v5 )
    {
      if ( (PciSystemWideHackFlags & 0x8000) == 0 )
      {
        PciReadDeviceConfig(*(_QWORD *)(v4 + 8), (unsigned __int8 *)&v10[2], v5 + 8, 2u);
        if ( (v10[2] & 1) != 0 && (v10[2] & 8) != 0 )
        {
          PciReadDeviceConfig(
            *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8LL),
            (unsigned __int8 *)&v10[9],
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 216) + 400LL) + 36,
            0x18u);
          for ( i = 0; i < 6; ++i )
          {
            v8 = (_IO_RESOURCE_DESCRIPTOR *)(a1 + 32LL * i + 984);
            if ( v8->Type )
            {
              v9 = i >= 5 ? 0 : v10[i + 10];
              result = PciResourceFromBar(v10[i + 9], v9, v8, (_CM_PARTIAL_RESOURCE_DESCRIPTOR *)(a2 + 20 * (i + 7LL)));
              if ( (int)result < 0 )
              {
                return result;
              }
            }
          }
        }
      }
    }
  }
  return 0LL;
}
