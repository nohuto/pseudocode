/*
 * XREFs of ?SetConfigurationAll@CInteractionConfigurationGroup@DirectComposition@@QEAAJW4Enum@InteractionInputType@@@Z
 * Callers:
 *     ?CheckInputSinkTypes@CInteractionMarshaler@DirectComposition@@AEAAJXZ
 * Callees:
 *     ?InsertAt@?$CStructDynamicArray@UContactRangeConfiguration@CInteractionConfigurationGroup@DirectComposition@@@@QEAAJAEBUContactRangeConfiguration@CInteractionConfigurationGroup@DirectComposition@@I@Z
 *     GreDeleteFastMutex
 */

__int64 __fastcall DirectComposition::CInteractionConfigurationGroup::SetConfigurationAll(__int64 a1, int a2)
{
  int v3; // ecx
  int v4; // edx
  int v5; // edx
  int v6; // edx
  __int64 i; // rdi
  __int64 j; // rdi
  __int64 k; // rdi
  int v11; // edx
  char *v12; // rcx
  char *v13; // rcx
  char *v14; // rcx
  unsigned __int64 v15; // [rsp+20h] [rbp-10h] BYREF
  int v16; // [rsp+28h] [rbp-8h]

  v3 = 0;
  v4 = a2 - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        v11 = v6 - 1;
        if ( v11 )
        {
          if ( v11 == 1 )
          {
            *(_DWORD *)(a1 + 12) |= 0x10u;
            v15 = 0xFFFFFFFF00000001uLL;
            *(_QWORD *)(a1 + 88) = 0xFFFFFFFF00000001uLL;
            *(_DWORD *)(a1 + 96) = -805306369;
          }
          else
          {
            return (unsigned int)-1073741811;
          }
        }
        else
        {
          *(_DWORD *)(a1 + 12) |= 1u;
          *(_DWORD *)(a1 + 84) = -805306369;
        }
      }
      else
      {
        for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 72); i = (unsigned int)(i + 1) )
        {
          v12 = *(char **)(*(_QWORD *)(a1 + 64) + 8 * i);
          if ( v12 )
          {
            GreDeleteFastMutex(v12);
          }
        }
        *(_DWORD *)(a1 + 72) = 0;
        v15 = 0xFFFFFFFF00000001uLL;
        v16 = -805306369;
        v3 = CStructDynamicArray<DirectComposition::CInteractionConfigurationGroup::ContactRangeConfiguration>::InsertAt(
               a1 + 64,
               (__int64)&v15,
               0LL);
        if ( v3 >= 0 )
        {
          *(_DWORD *)(a1 + 12) |= 2u;
          *(_DWORD *)(a1 + 80) = 0;
        }
      }
    }
    else
    {
      for ( j = 0LL; (unsigned int)j < *(_DWORD *)(a1 + 48); j = (unsigned int)(j + 1) )
      {
        v13 = *(char **)(*(_QWORD *)(a1 + 40) + 8 * j);
        if ( v13 )
        {
          GreDeleteFastMutex(v13);
        }
      }
      *(_DWORD *)(a1 + 48) = 0;
      v15 = 0xFFFFFFFF00000001uLL;
      v16 = -805306369;
      v3 = CStructDynamicArray<DirectComposition::CInteractionConfigurationGroup::ContactRangeConfiguration>::InsertAt(
             a1 + 40,
             (__int64)&v15,
             0LL);
      if ( v3 >= 0 )
      {
        *(_DWORD *)(a1 + 12) |= 8u;
        *(_DWORD *)(a1 + 56) = 0;
      }
    }
  }
  else
  {
    for ( k = 0LL; (unsigned int)k < *(_DWORD *)(a1 + 24); k = (unsigned int)(k + 1) )
    {
      v14 = *(char **)(*(_QWORD *)(a1 + 16) + 8 * k);
      if ( v14 )
      {
        GreDeleteFastMutex(v14);
      }
    }
    *(_DWORD *)(a1 + 24) = 0;
    v15 = 0xFFFFFFFF00000001uLL;
    v16 = -805306369;
    v3 = CStructDynamicArray<DirectComposition::CInteractionConfigurationGroup::ContactRangeConfiguration>::InsertAt(
           a1 + 16,
           (__int64)&v15,
           0LL);
    if ( v3 >= 0 )
    {
      *(_DWORD *)(a1 + 12) |= 4u;
      *(_DWORD *)(a1 + 32) = 0;
    }
  }
  return (unsigned int)v3;
}
