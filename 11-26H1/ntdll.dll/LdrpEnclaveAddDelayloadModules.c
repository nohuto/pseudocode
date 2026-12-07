/*
 * XREFs of LdrpEnclaveAddDelayloadModules
 * Callers:
 *     LdrpLoadEnclaveModule
 * Callees:
 *     LdrpEnclaveAddDependentModule
 *     RtlImageDirectoryEntryToData
 *     RtlInitAnsiStringEx
 */

__int64 __fastcall LdrpEnclaveAddDelayloadModules(__int64 a1)
{
  __int64 v1; // rax
  int inited; // edi
  void *v4; // r15
  unsigned int *v5; // rbp
  ULONG v7; // ebx
  ULONG i; // esi
  __int64 v9; // rcx
  _STRING DestinationString; // [rsp+20h] [rbp-48h] BYREF
  ULONG Size; // [rsp+70h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  Size = 0;
  inited = 0;
  v4 = *(void **)(v1 + 48);
  DestinationString = 0LL;
  v5 = (unsigned int *)RtlImageDirectoryEntryToData(v4, 1u, 0xDu, &Size);
  if ( v5 )
  {
    v7 = 0;
    for ( i = Size >> 5; v7 < i; ++v7 )
    {
      v9 = v5[8 * v7 + 1];
      if ( !(_DWORD)v9 )
      {
        break;
      }
      inited = RtlInitAnsiStringEx(&DestinationString, (PCSZ)v4 + v9);
      if ( inited < 0 )
      {
        break;
      }
      inited = LdrpEnclaveAddDependentModule(a1, &DestinationString);
      if ( inited < 0 )
      {
        break;
      }
    }
  }
  return (unsigned int)inited;
}
