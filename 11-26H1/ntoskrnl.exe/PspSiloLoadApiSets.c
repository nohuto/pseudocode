/*
 * XREFs of PspSiloLoadApiSets
 * Callers:
 *     PspInitializeServerSiloDeferred
 * Callees:
 *     ApiSetLoadSchemaWithExtensions
 *     ApiSetReleaseSchema
 *     PsAttachSiloToCurrentThread
 *     PsDetachSiloFromCurrentThread
 *     PsGetServerSiloGlobals
 *     PspApiSetCopyToSystemSpace
 *     PspQueryForwardersEnabled
 */

__int64 __fastcall PspSiloLoadApiSets(_EJOB *a1)
{
  _EJOB *v2; // r14
  int v3; // esi
  _QWORD *ServerSiloGlobals; // rbx
  __int64 v6; // [rsp+20h] [rbp-20h] BYREF
  UNICODE_STRING v7; // [rsp+28h] [rbp-18h] BYREF
  void *Src; // [rsp+68h] [rbp+28h] BYREF
  size_t Size; // [rsp+70h] [rbp+30h] BYREF
  __int64 v10; // [rsp+78h] [rbp+38h] BYREF

  v6 = 0LL;
  v7.Buffer = L"\\SystemRoot\\System32\\ApiSetSchema.dll";
  v10 = 0LL;
  Src = 0LL;
  Size = 0LL;
  *(_QWORD *)&v7.Length = 4980810LL;
  v2 = PsAttachSiloToCurrentThread(a1);
  v3 = ApiSetLoadSchemaWithExtensions(&v7, (__int64 *)&Src, &Size);
  if ( v3 >= 0 )
  {
    v3 = PspApiSetCopyToSystemSpace(Src, Size, &v10, &v6);
    if ( v3 >= 0 )
    {
      ServerSiloGlobals = PsGetServerSiloGlobals((__int64)a1);
      ServerSiloGlobals[125] = v10;
      ServerSiloGlobals[126] = v6;
      *((_BYTE *)ServerSiloGlobals + 1016) = PspQueryForwardersEnabled();
    }
    if ( Src )
    {
      ApiSetReleaseSchema(Src);
    }
  }
  PsDetachSiloFromCurrentThread(v2);
  return (unsigned int)v3;
}
