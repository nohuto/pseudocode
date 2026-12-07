/*
 * XREFs of CopyAdditionalInfoToRequest
 * Callers:
 *     WlSecureDesktoppValidatePromptingInfo
 * Callees:
 *     CredpValidateString
 *     memcpy_0
 */

__int64 __fastcall CopyAdditionalInfoToRequest(__int64 a1, __int64 a2, _QWORD **a3)
{
  char *v5; // rbp
  unsigned int v6; // ecx
  __int64 v7; // rbx
  _QWORD *v8; // rsi
  unsigned int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  __int64 result; // rax
  size_t Size; // [rsp+40h] [rbp+8h] BYREF
  size_t v14; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(Size) = 0;
  LODWORD(v14) = 0;
  v5 = (char *)(a1 + 32);
  if ( CredpValidateString(*(_QWORD *)a2, 0x80u, 1, &Size) && (v6 = Size) != 0 )
  {
    v7 = (unsigned int)Size;
    **a3 = v5;
    memcpy_0(v5, *(const void **)a2, v6);
    v5 += v7;
  }
  else
  {
    **a3 = 0LL;
  }
  v8 = *a3;
  if ( CredpValidateString(*(_QWORD *)(a2 + 8), 0x80u, 1, &v14) && (v9 = v14) != 0 )
  {
    v8[1] = v5;
    v10 = v9;
    memcpy_0(v5, *(const void **)(a2 + 8), v9);
    v5 += v10;
  }
  else
  {
    v8[1] = 0LL;
  }
  if ( *(_QWORD *)(a2 + 16) && *(_DWORD *)(a2 + 24) )
  {
    v8[2] = v5;
    memcpy_0(v5, *(const void **)(a2 + 16), *(unsigned int *)(a2 + 24));
    v11 = *(_DWORD *)(a2 + 24);
  }
  else
  {
    v8[2] = 0LL;
    v11 = 0;
  }
  *((_DWORD *)v8 + 6) = v11;
  result = *(unsigned int *)(a2 + 28);
  *((_DWORD *)v8 + 7) = result;
  return result;
}
