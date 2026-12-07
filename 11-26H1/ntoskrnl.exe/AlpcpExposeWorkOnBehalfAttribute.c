/*
 * XREFs of AlpcpExposeWorkOnBehalfAttribute
 * Callers:
 *     AlpcpExposeAttributes
 * Callees:
 *     RtlCopyVolatileMemory
 *     RtlWriteULong64ToUser
 */

char __fastcall AlpcpExposeWorkOnBehalfAttribute(__int64 a1, __int64 a2, _QWORD *a3, _DWORD *a4, char a5)
{
  __int64 v6; // rax
  __int64 *v7; // rdi

  LODWORD(v6) = *(_DWORD *)(a2 + 40);
  if ( (v6 & 0x80u) == 0LL )
  {
    LOBYTE(v6) = *(_DWORD *)(a1 + 416) & 6;
    if ( (_BYTE)v6 == 2 )
    {
      v6 = *(_QWORD *)(a2 + 24);
      if ( v6 )
      {
        LOBYTE(v6) = *(_DWORD *)(v6 + 416) & 6;
        if ( (_BYTE)v6 == 4 )
        {
          v7 = (__int64 *)(a2 + 168);
          if ( a5 )
          {
            LOBYTE(v6) = RtlWriteULong64ToUser(a3, *v7);
          }
          else
          {
            LOBYTE(v6) = (unsigned __int8)RtlCopyVolatileMemory(a3, (const volatile void *)(a2 + 168), 8uLL);
          }
          if ( *v7 )
          {
            *a4 |= 0x2000000u;
          }
        }
      }
    }
  }
  return v6;
}
