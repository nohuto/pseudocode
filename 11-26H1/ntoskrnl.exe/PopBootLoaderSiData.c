/*
 * XREFs of PopBootLoaderSiData
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     BapdRegisterSiData
 *     BapdRemoveWbclData
 */

void __fastcall PopBootLoaderSiData(__int64 a1)
{
  _DWORD *v1; // rdi
  unsigned int i; // ebx
  unsigned int v3; // edx

  v1 = *(_DWORD **)(a1 + 32);
  BapdRemoveWbclData();
  if ( *v1 == 1281517896 )
  {
    for ( i = 1; i <= 2; ++i )
    {
      v3 = v1[2 * i + 3];
      if ( v3 )
      {
        BapdRegisterSiData((_DWORD *)((char *)v1 + (unsigned int)v1[2 * i + 2]), v3, i);
      }
    }
  }
}
