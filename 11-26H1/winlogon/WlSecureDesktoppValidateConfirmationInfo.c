/*
 * XREFs of WlSecureDesktoppValidateConfirmationInfo @ 0x1400A07EC
 * Callers:
 *     WlSecureDesktoppValidateGenericRequest @ 0x1400A0BA0 (WlSecureDesktoppValidateGenericRequest.c)
 * Callees:
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     CredpValidateString @ 0x14009FDE8 (CredpValidateString.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

__int64 __fastcall WlSecureDesktoppValidateConfirmationInfo(__int64 a1, _QWORD *a2, _QWORD *a3, unsigned int *a4)
{
  bool v4; // zf
  NTSTATUS v9; // ebx
  size_t v10; // rbx
  unsigned int v11; // r15d
  size_t v12; // rdi
  HANDLE ProcessHeap; // rax
  _DWORD *v14; // rax
  _DWORD *v15; // rsi
  char *v17; // rdi
  HANDLE TokenHandle; // [rsp+20h] [rbp-58h] BYREF
  size_t Size; // [rsp+80h] [rbp+8h] BYREF

  v4 = *(_DWORD *)(a1 + 16) == 1;
  TokenHandle = 0LL;
  LODWORD(Size) = 0;
  if ( !v4 || !CredpValidateString(*(_QWORD *)(a1 + 8), 0x7FFFu, 0, &Size) )
    return (unsigned int)-1073741811;
  v9 = NtOpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 0xCu, 1u, &TokenHandle);
  if ( v9 < 0 )
    goto LABEL_7;
  v10 = (unsigned int)Size;
  v11 = Size + 384;
  v12 = (unsigned int)(Size + 384);
  ProcessHeap = GetProcessHeap();
  v14 = HeapAlloc(ProcessHeap, 0, v11);
  v15 = v14;
  if ( !v14 )
  {
    v9 = -1073741801;
LABEL_7:
    if ( TokenHandle )
      NtClose(TokenHandle);
    return (unsigned int)v9;
  }
  memset_0(v14, 0, v12);
  v17 = (char *)(v15 + 88);
  *(_QWORD *)v15 = TokenHandle;
  v15[4] = *(_DWORD *)(a1 + 16);
  v15[5] = *(_DWORD *)(a1 + 20);
  if ( (_DWORD)v10 )
  {
    *((_QWORD *)v15 + 1) = v17;
    memcpy_0(v15 + 88, *(const void **)(a1 + 8), v10);
    v17 += v10;
  }
  else
  {
    *((_QWORD *)v15 + 1) = 0LL;
  }
  *a3 = v15;
  *(_OWORD *)v17 = 0LL;
  *a4 = v11;
  v9 = 0;
  *((_OWORD *)v17 + 1) = 0LL;
  *(_QWORD *)v17 = *a2;
  *((_QWORD *)v17 + 1) = a2[1];
  *((_QWORD *)v17 + 2) = a2[2];
  *((_QWORD *)v17 + 3) = a2[3];
  *((_QWORD *)v15 + 42) = v17;
  return (unsigned int)v9;
}
