/*
 * XREFs of AlpcpReleaseAttributes
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpCaptureAttributes
 *     AlpcpSendMessage
 * Callees:
 *     AlpcpDereferenceBlobEx
 *     AlpcpReleaseDirectAttribute
 *     AlpcpReleaseViewAttribute
 */

unsigned __int64 __fastcall AlpcpReleaseAttributes(__int64 a1, _QWORD *a2)
{
  ULONG_PTR v4; // rcx
  ULONG_PTR v5; // rcx
  ULONG_PTR v6; // rcx
  unsigned __int64 result; // rax
  BOOL v8; // edx

  v4 = a2[4];
  if ( v4 )
  {
    AlpcpDereferenceBlobEx(v4, 1);
    a2[4] = 0LL;
  }
  v5 = a2[5];
  if ( v5 )
  {
    v8 = !a1 || (*(_DWORD *)(a1 + 40) & 0xC000) == 0x8000;
    AlpcpReleaseViewAttribute(v5, v8);
    a2[5] = 0LL;
  }
  v6 = a2[6];
  if ( v6 )
  {
    AlpcpDereferenceBlobEx(v6, 1);
    a2[6] = 0LL;
  }
  result = a2[7];
  if ( (result & 1) != 0 )
  {
    if ( result >= 4 )
    {
      result = AlpcpReleaseDirectAttribute(a2[7]);
    }
    a2[7] = 0LL;
  }
  return result;
}
