/*
 * XREFs of LdrpGetBaseNameFromFullName
 * Callers:
 *     LdrpAddRedirectedFunction
 *     LdrpFastpthReloadedDll
 *     LdrpFindLoadedDll
 *     LdrpFindLoadedDllByName
 *     LdrpFindLoadedDllInternal
 *     LdrpFindOrPrepareLoadingModule
 *     LdrpResolvePatchDllName
 * Callees:
 *     <none>
 */

__int16 __fastcall LdrpGetBaseNameFromFullName(UNICODE_STRING *a1, UNICODE_STRING *a2)
{
  unsigned __int16 v3; // ax
  wchar_t *Buffer; // rcx
  wchar_t v6; // r9
  __int64 v7; // rdx
  __int16 result; // ax

  v3 = a1->Length >> 1;
  if ( v3 )
  {
    Buffer = a1->Buffer;
    do
    {
      v6 = Buffer[v3 - 1];
      if ( v6 == 92 )
      {
        break;
      }
      if ( v6 == 47 )
      {
        break;
      }
      --v3;
    }
    while ( v3 );
  }
  v7 = v3;
  result = 2 * v3;
  a2->Buffer = &a1->Buffer[v7];
  a2->Length = a1->Length - result;
  a2->MaximumLength = a1->MaximumLength - result;
  return result;
}
