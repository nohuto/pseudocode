/*
 * XREFs of BiDeleteKey
 * Callers:
 *     BcdDeleteObject
 *     BcdSetElementDataWithFlags
 *     BiDeleteElement
 *     BiDeleteKey
 * Callees:
 *     BiCloseKey
 *     BiDeleteKey
 *     BiEnumerateSubKeys
 *     BiOpenKey
 *     ExFreePoolWithTag
 *     ZwClose
 *     ZwDeleteKey
 */

__int64 __fastcall BiDeleteKey(__int64 a1)
{
  void *v1; // rbx
  int v2; // eax
  const WCHAR **v3; // rsi
  NTSTATUS v4; // edi
  __int64 i; // rdi
  ULONG v7; // [rsp+40h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+48h] [rbp+10h] BYREF
  PVOID P; // [rsp+50h] [rbp+18h] BYREF

  v7 = 0;
  v1 = (void *)(a1 & 0xFFFFFFFFFFFFFFFDuLL);
  Handle = 0LL;
  P = 0LL;
  v2 = BiEnumerateSubKeys(a1 & 0xFFFFFFFFFFFFFFFDuLL, (char **)&P, &v7);
  v3 = (const WCHAR **)P;
  if ( v2 >= 0 )
  {
    for ( i = 0LL; (unsigned int)i < v7; i = (unsigned int)(i + 1) )
    {
      if ( (int)BiOpenKey((unsigned __int64)v1, v3[i], 0xF003Fu, &Handle) >= 0 && (int)BiDeleteKey(Handle) < 0 )
      {
        BiCloseKey(Handle);
      }
    }
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 'KDCB');
  }
  v4 = ZwDeleteKey(v1);
  if ( v4 >= 0 )
  {
    ZwClose(v1);
  }
  return (unsigned int)v4;
}
