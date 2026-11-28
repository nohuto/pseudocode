/*
 * XREFs of BaseRegCreateKeyInternal @ 0x1800C3FCC
 * Callers:
 *     LocalBaseRegCreateKey @ 0x1800C371C (LocalBaseRegCreateKey.c)
 * Callees:
 *     BaseRegMapClassRegistrationKey @ 0x18004C874 (BaseRegMapClassRegistrationKey.c)
 *     BaseRegCreateMultipartKey @ 0x18004DFA8 (BaseRegCreateMultipartKey.c)
 *     Wow64NtCreateKey @ 0x18004E5C4 (Wow64NtCreateKey.c)
 *     BaseRegGetKeySemantics @ 0x18004EF68 (BaseRegGetKeySemantics.c)
 *     BaseRegReleaseKeySemantics @ 0x18004F204 (BaseRegReleaseKeySemantics.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800787B4 (IsTermsrvDeleteKeyPresent.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 *     BaseRegMapClassOnAccessDenied @ 0x1800C39CC (BaseRegMapClassOnAccessDenied.c)
 *     ExtractClassKey @ 0x1800C3E40 (ExtractClassKey.c)
 */

ULONG __fastcall BaseRegCreateKeyInternal(
        void *a1,
        UNICODE_STRING *a2,
        _UNICODE_STRING *a3,
        int a4,
        ACCESS_MASK a5,
        __int64 a6,
        __int64 a7,
        HANDLE *a8,
        int *a9,
        void *a10)
{
  int v12; // ebx
  UNICODE_STRING v13; // xmm6
  HANDLE v14; // rdi
  int v15; // r9d
  PWCH Buffer; // rcx
  NTSTATUS KeySemantics; // ebx
  int v18; // r14d
  __int64 v19; // rdi
  _UNICODE_STRING *v20; // rsi
  int v21; // eax
  int v22; // eax
  __int64 v23; // rbx
  void *v24; // rcx
  NTSTATUS v25; // eax
  char v26; // cl
  int v27; // eax
  NTSTATUS MultipartKey; // eax
  PULONG ResultLength; // [rsp+28h] [rbp-E0h]
  int v31; // [rsp+30h] [rbp-D8h]
  __int64 v32; // [rsp+38h] [rbp-D0h]
  __int64 v33; // [rsp+40h] [rbp-C8h]
  int v34; // [rsp+58h] [rbp-B0h]
  int v35; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v36; // [rsp+60h] [rbp-A8h]
  HANDLE Handle; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v38; // [rsp+70h] [rbp-98h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-90h] BYREF
  HANDLE v40; // [rsp+80h] [rbp-88h]
  _UNICODE_STRING *v41; // [rsp+88h] [rbp-80h] BYREF
  _QWORD v42[3]; // [rsp+90h] [rbp-78h] BYREF
  __int128 v43; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v44; // [rsp+B8h] [rbp-50h]
  int *v45; // [rsp+C0h] [rbp-48h]
  ULONG v46; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v47; // [rsp+D0h] [rbp-38h] BYREF
  _UNICODE_STRING *v48; // [rsp+E0h] [rbp-28h]
  int v49; // [rsp+E8h] [rbp-20h]
  __int64 v50; // [rsp+F0h] [rbp-18h]
  __int64 v51; // [rsp+F8h] [rbp-10h]
  _BYTE KeyInformation[20]; // [rsp+100h] [rbp-8h] BYREF
  int v53; // [rsp+114h] [rbp+Ch]
  char v54; // [rsp+128h] [rbp+20h] BYREF
  _BYTE v55[383]; // [rsp+129h] [rbp+21h] BYREF

  v45 = a9;
  KeyHandle = a1;
  v40 = a10;
  v12 = 0;
  memset(v42, 0, sizeof(v42));
  v54 = 0;
  LODWORD(v36) = a4;
  v44 = a6;
  memset_0(v55, 0, sizeof(v55));
  v13 = *a2;
  *((_QWORD *)&v43 + 1) = 0LL;
  v14 = 0LL;
  Handle = 0LL;
  v41 = 0LL;
  v15 = 1;
  v35 = 1;
  v34 = 1;
  if ( a2->Length < 2u
    || (Buffer = a2->Buffer) == 0LL
    || (a2->Length & 1) != 0
    || Buffer[((unsigned __int64)a2->Length >> 1) - 1]
    || !a8
    || !a3
    || (a3->Length & 1) != 0
    || a3->Length && !a3->Buffer )
  {
LABEL_67:
    KeySemantics = -1073741811;
    goto LABEL_68;
  }
  *a8 = 0LL;
  a2->Length -= 2;
  if ( *a2->Buffer == 92 )
  {
    KeySemantics = -1073741767;
    goto LABEL_73;
  }
  if ( a3->Length )
    a3->Length -= 2;
  v18 = 64;
  if ( a6 && *(_BYTE *)(a6 + 24) )
    v18 = 66;
  if ( (v36 & 8) != 0 )
    v18 |= 0x100u;
  if ( ((unsigned __int8)KeyHandle & 2) != 0 )
  {
    v19 = (__int64)v40;
  }
  else
  {
    if ( (g_RegKrnGlobalState & 2) == 0
      || (v19 = (__int64)v40, !(unsigned int)ExtractClassKey(&KeyHandle, (__int16 *)a2, (__int64)v40)) )
    {
      v14 = KeyHandle;
      memset(v42, 0, sizeof(v42));
      v20 = a2;
      Handle = KeyHandle;
      v41 = a2;
      goto LABEL_28;
    }
    v12 = v42[0];
  }
  v42[2] = &v54;
  LODWORD(v42[0]) = v12 & 0xFFFFFFDF;
  HIDWORD(v42[1]) = 384;
  KeySemantics = BaseRegGetKeySemantics(KeyHandle, a2, (__int64)v42);
  if ( KeySemantics < 0 )
    goto LABEL_71;
  v21 = BaseRegMapClassRegistrationKey(
          (__int64)KeyHandle,
          (__int64)a2,
          v36,
          (__int64)v42,
          &v43,
          &v35,
          (__int64)&Handle,
          &v41,
          v19);
  v14 = Handle;
  KeySemantics = v21;
  if ( v21 < 0 )
    goto LABEL_68;
  v20 = v41;
  while ( 1 )
  {
LABEL_28:
    v22 = v34;
    KeySemantics = -1073741772;
    if ( v34 )
    {
      v23 = v44;
      if ( v44 )
      {
        v24 = *(void **)(v44 + 8);
        if ( v24 )
        {
          if ( !RtlValidRelativeSecurityDescriptor(v24, *(_DWORD *)(v44 + 16), 0) )
            goto LABEL_67;
        }
      }
      LODWORD(v47) = 48;
      *((_QWORD *)&v47 + 1) = v14;
      v49 = v18;
      v48 = v20;
      if ( v23 )
        v50 = *(_QWORD *)(v23 + 8);
      else
        v50 = 0LL;
      v51 = 0LL;
      if ( v40 )
        v25 = Wow64NtCreateKey(a8, a5, &v47, v15, a3, v36, v40, (PULONG)&v38);
      else
        v25 = Wow64NtCreateKey(a8, a5, &v47, v15, a3, v36, 0LL, (PULONG)&v38);
      KeySemantics = v25;
      if ( v25 == 1073741846 )
      {
        KeySemantics = NtQueryKey(*a8, KeyCachedInformation, KeyInformation, 0x28u, &v46);
        NtClose(*a8);
        if ( KeySemantics < 0 )
        {
LABEL_45:
          v22 = v34;
          goto LABEL_46;
        }
        *a8 = (HANDLE)v53;
      }
      if ( KeySemantics >= 0 && (_DWORD)v38 == 1 && IsTermsrvDeleteKeyPresent() )
      {
        LODWORD(ResultLength) = v36;
        TermsrvCreateRegEntry(*a8, &v47, 0LL, a3, ResultLength, v31, v32, v33);
      }
      goto LABEL_45;
    }
LABEL_46:
    v26 = v42[0];
    if ( (g_RegKrnGlobalState & 2) == 0 || !v22 || KeySemantics != -1073741790 || (v42[0] & 4) == 0 || !v35 )
      break;
LABEL_51:
    if ( *((_QWORD *)&v43 + 1) )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)&v43 + 1));
      v20 = v41;
      *((_QWORD *)&v43 + 1) = 0LL;
    }
    v27 = BaseRegMapClassOnAccessDenied((__int64)v42, &Handle, v20, &v35, v40);
    v14 = Handle;
    KeySemantics = v27;
    if ( v27 < 0 )
      goto LABEL_68;
  }
  v34 = 0;
  if ( KeySemantics < 0 )
  {
    MultipartKey = BaseRegCreateMultipartKey(v14, (__int64)v20, (__int64)a3, v36, a5, v44, a8, v45, v18, (__int64)v40);
    v26 = v42[0];
    KeySemantics = MultipartKey;
  }
  else if ( v45 )
  {
    *v45 = v38;
  }
  if ( (g_RegKrnGlobalState & 2) != 0 && KeySemantics == -1073741790 )
  {
    if ( (v26 & 4) == 0 || !v35 )
      goto LABEL_68;
    goto LABEL_51;
  }
  if ( KeySemantics >= 0 && (v26 & 4) != 0 )
    *a8 = (HANDLE)((unsigned __int64)*a8 | 2);
LABEL_68:
  if ( v14 && v14 != KeyHandle )
    NtClose(v14);
LABEL_71:
  if ( *((_QWORD *)&v43 + 1) )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *((PVOID *)&v43 + 1));
LABEL_73:
  BaseRegReleaseKeySemantics((__int64)v42);
  *a2 = v13;
  return RtlNtStatusToDosError(KeySemantics);
}
