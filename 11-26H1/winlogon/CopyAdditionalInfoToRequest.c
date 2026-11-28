/*
 * XREFs of CopyAdditionalInfoToRequest @ 0x14009FC30
 * Callers:
 *     WlSecureDesktoppValidatePromptingInfo @ 0x1400A0CA4 (WlSecureDesktoppValidatePromptingInfo.c)
 * Callees:
 *     CredpValidateString @ 0x14009FDE8 (CredpValidateString.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

__int64 __fastcall CopyAdditionalInfoToRequest(__int64 a1, _QWORD *a2, _QWORD **a3)
{
  _QWORD **v4; // rsi
  char *v5; // rbp
  __int64 v6; // r8
  unsigned int v7; // ecx
  __int64 v8; // rbx
  _QWORD *v9; // rsi
  unsigned int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  __int64 result; // rax
  size_t Size; // [rsp+40h] [rbp+8h] BYREF
  size_t v15; // [rsp+48h] [rbp+10h] BYREF

  LODWORD(Size) = 0;
  v4 = a3;
  LODWORD(v15) = 0;
  v5 = (char *)(a1 + 32);
  LOBYTE(a3) = 1;
  if ( (unsigned __int8)CredpValidateString(*a2, 128LL, a3, &Size) && (v7 = Size) != 0 )
  {
    v8 = (unsigned int)Size;
    **v4 = v5;
    memcpy_0(v5, (const void *)*a2, v7);
    v5 += v8;
  }
  else
  {
    **v4 = 0LL;
  }
  v9 = *v4;
  LOBYTE(v6) = 1;
  if ( (unsigned __int8)CredpValidateString(a2[1], 128LL, v6, &v15) && (v10 = v15) != 0 )
  {
    v9[1] = v5;
    v11 = v10;
    memcpy_0(v5, (const void *)a2[1], v10);
    v5 += v11;
  }
  else
  {
    v9[1] = 0LL;
  }
  if ( a2[2] && *((_DWORD *)a2 + 6) )
  {
    v9[2] = v5;
    memcpy_0(v5, (const void *)a2[2], *((unsigned int *)a2 + 6));
    v12 = *((_DWORD *)a2 + 6);
  }
  else
  {
    v9[2] = 0LL;
    v12 = 0;
  }
  *((_DWORD *)v9 + 6) = v12;
  result = *((unsigned int *)a2 + 7);
  *((_DWORD *)v9 + 7) = result;
  return result;
}
