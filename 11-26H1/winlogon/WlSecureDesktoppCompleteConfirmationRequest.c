/*
 * XREFs of WlSecureDesktoppCompleteConfirmationRequest @ 0x1400A021C
 * Callers:
 *     WlSecureDesktopiCompleteRequest @ 0x14009FF10 (WlSecureDesktopiCompleteRequest.c)
 * Callees:
 *     WlSecureDesktop_midl_user_allocate @ 0x1400228C0 (WlSecureDesktop_midl_user_allocate.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140022900 (-MemoryFree@@YAXPEAX@Z.c)
 *     StringCchLengthW @ 0x140032C60 (StringCchLengthW.c)
 *     WlSecureDesktoppCompleteGenericRequest @ 0x1400A0394 (WlSecureDesktoppCompleteGenericRequest.c)
 *     WlSecureDesktoppReadCredential @ 0x1400A0498 (WlSecureDesktoppReadCredential.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

__int64 __fastcall WlSecureDesktoppCompleteConfirmationRequest(__int64 a1, unsigned int a2)
{
  unsigned int *v2; // rax
  SIZE_T v3; // r15
  unsigned int Credential; // ebp
  void ***v6; // r14
  void ***v7; // rdi
  void *v8; // rcx
  HRESULT v9; // ebx
  void **v10; // rbx
  void *v11; // rcx
  void *v12; // rcx
  void *v13; // rcx
  PVOID Buffer; // [rsp+60h] [rbp+8h] BYREF
  size_t pcchLength; // [rsp+70h] [rbp+18h] BYREF

  v2 = 0LL;
  pcchLength = 0LL;
  LODWORD(v3) = 0;
  Buffer = 0LL;
  Credential = a2;
  if ( *(_DWORD *)(a1 + 256) == 1 && !a2 )
  {
    Credential = WlSecureDesktoppReadCredential(
                   *(_QWORD *)a1,
                   *(_QWORD *)(a1 + 8),
                   *(_DWORD *)(a1 + 16),
                   *(_DWORD *)(a1 + 20),
                   (__int64)&Buffer);
    v2 = (unsigned int *)Buffer;
  }
  v6 = *(void ****)(a1 + 336);
  if ( !v2 )
  {
LABEL_10:
    v7 = v6 + 2;
    *(_DWORD *)v6[3] = v3;
    v9 = WlSecureDesktoppCompleteGenericRequest(a1, Credential);
    if ( v9 >= 0 )
      v9 = 0;
    goto LABEL_12;
  }
  v3 = v2[8];
  v7 = v6 + 2;
  *v6[2] = WlSecureDesktop_midl_user_allocate(v3);
  v8 = *v6[2];
  if ( !v8 )
  {
LABEL_6:
    v9 = -1073741801;
    goto LABEL_12;
  }
  memcpy_0(v8, *((const void **)Buffer + 5), v3);
  v9 = StringCchLengthW(*((STRSAFE_PCNZWCH *)Buffer + 9), 0x201uLL, &pcchLength);
  if ( v9 >= 0 )
  {
    *(_DWORD *)v6[1] = 2 * pcchLength + 2;
    v10 = *v6;
    *v10 = WlSecureDesktop_midl_user_allocate(*(unsigned int *)v6[1]);
    v11 = **v6;
    if ( !v11 )
      goto LABEL_6;
    memcpy_0(v11, *((const void **)Buffer + 9), *(unsigned int *)v6[1]);
    goto LABEL_10;
  }
LABEL_12:
  if ( Buffer )
    CredFree(Buffer);
  if ( v9 < 0 )
  {
    v12 = **v7;
    if ( v12 )
      MemoryFree(v12);
    v13 = **v6;
    if ( v13 )
      MemoryFree(v13);
  }
  return (unsigned int)v9;
}
