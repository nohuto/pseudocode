/*
 * XREFs of AlpcpCaptureContextAttribute
 * Callers:
 *     AlpcpCaptureAttributes
 * Callees:
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall AlpcpCaptureContextAttribute(__int64 a1, volatile void *a2, __int64 a3, _QWORD *a4, char a5)
{
  __int64 v9; // rdi
  __int128 Source; // [rsp+30h] [rbp-48h] BYREF
  __int128 v12; // [rsp+40h] [rbp-38h]

  Source = 0LL;
  v12 = 0LL;
  if ( a5 )
  {
    RtlCopyFromUser(&Source, a2, 0x20uLL);
  }
  else
  {
    RtlCopyVolatileMemory(&Source, a2, 0x20uLL);
  }
  DWORD1(v12) = *(_DWORD *)(a3 + 264);
  DWORD2(v12) = *(_DWORD *)(a3 + 272);
  LODWORD(v12) = 0;
  *(_QWORD *)&Source = *(_QWORD *)(a1 + 56);
  v9 = *((_QWORD *)&Source + 1);
  if ( a5 )
  {
    RtlCopyToUser(a2, &Source, 0x20uLL);
  }
  else
  {
    RtlCopyVolatileMemory(a2, &Source, 0x20uLL);
  }
  if ( (*(_DWORD *)(a1 + 416) & 6) == 4 )
  {
    *a4 = v9;
  }
  else
  {
    a4[1] = v9;
  }
  return 0LL;
}
