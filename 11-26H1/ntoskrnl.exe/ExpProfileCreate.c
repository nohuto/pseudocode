/*
 * XREFs of ExpProfileCreate
 * Callers:
 *     NtCreateProfile
 *     NtCreateProfileEx
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExIsRestrictedCaller
 *     KeVerifyGroupAffinity
 *     memset_0
 *     MmIsUserAddress
 *     ObCreateObjectEx
 *     ObfDereferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObpReferenceObjectByHandleWithTag
 *     ProbeForRead
 *     ProbeForWrite
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 *     SeSinglePrivilegeCheck
 */

__int64 __fastcall ExpProfileCreate(
        __int64 *a1,
        ULONG_PTR a2,
        void *a3,
        SIZE_T a4,
        int a5,
        volatile void *a6,
        unsigned int Length,
        int a8,
        unsigned __int16 a9,
        __int128 *a10,
        char a11)
{
  __int128 *v14; // rdi
  __int64 result; // rax
  unsigned __int64 v16; // rax
  char PreviousMode; // bl
  __int64 ULong64FromUser; // rax
  int inserted; // ebx
  char *v20; // rdi
  ULONG Tag; // [rsp+20h] [rbp-228h]
  int v22; // [rsp+54h] [rbp-1F4h] BYREF
  int v23; // [rsp+58h] [rbp-1F0h] BYREF
  PVOID Object[2]; // [rsp+60h] [rbp-1E8h] BYREF
  __int64 *v25; // [rsp+70h] [rbp-1D8h]
  PVOID v26; // [rsp+78h] [rbp-1D0h] BYREF
  volatile void *Address; // [rsp+80h] [rbp-1C8h]
  __int64 v28; // [rsp+88h] [rbp-1C0h] BYREF
  __int128 v29; // [rsp+90h] [rbp-1B8h] BYREF
  __int128 v30; // [rsp+A8h] [rbp-1A0h] BYREF
  __int64 v31; // [rsp+B8h] [rbp-190h]
  _BYTE v32[48]; // [rsp+C0h] [rbp-188h] BYREF
  struct _KAFFINITY_EX v33; // [rsp+F0h] [rbp-158h] BYREF

  v25 = a1;
  Address = a6;
  v14 = a10;
  memset_0(&v33.8, 0, sizeof(v33.8));
  v28 = 0LL;
  memset(v32, 0, 44);
  Object[0] = 0LL;
  v26 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  v22 = 0;
  if ( !Length )
  {
    return 3221225717LL;
  }
  if ( (unsigned int)(a5 - 2) > 0x1D )
  {
    return 3221225485LL;
  }
  v16 = (a4 >> a5) + 1;
  if ( !(a4 % (1LL << a5)) )
  {
    v16 = a4 >> a5;
  }
  if ( v16 > (unsigned __int64)Length >> 2 )
  {
    return 3221225507LL;
  }
  if ( (unsigned __int64)a3 + a4 < a4 )
  {
    return 2147483653LL;
  }
  LODWORD(v30) = a8;
  v23 = 0;
  if ( (int)guard_dispatch_icall_no_overrides(1LL, 24LL, &v30, &v23) < 0 || v23 != 24 || !BYTE4(v30) )
  {
    return 3221225659LL;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)v25);
    RtlWriteULong64ToUser(v25, ULong64FromUser);
    ProbeForWrite(Address, Length, 4u);
    if ( !a11 )
    {
      ProbeForRead(a10, 16LL * a9, 4u);
    }
  }
  *(_QWORD *)&v33.Count = 2097153LL;
  memset_0(&v33.8, 0, sizeof(v33.8));
  while ( a9 )
  {
    if ( !PreviousMode || a11 )
    {
      v29 = *v14;
    }
    else
    {
      v29 = *v14;
    }
    if ( !KeVerifyGroupAffinity((__int64)&v29, 0) )
    {
      return 3221225485LL;
    }
    if ( v33.Count <= WORD4(v29) )
    {
      if ( v33.Size <= WORD4(v29) )
      {
        goto LABEL_27;
      }
      v33.Count = WORD4(v29) + 1;
    }
    v33.Bitmap[WORD4(v29)] |= v29;
LABEL_27:
    --a9;
    ++v14;
  }
  if ( a2 )
  {
    result = ObpReferenceObjectByHandleWithTag(
               a2,
               0x400u,
               (__int64)PsProcessType,
               PreviousMode,
               'fPxE',
               Object,
               0LL,
               0LL);
    if ( (int)result >= 0 )
    {
      goto LABEL_35;
    }
  }
  else
  {
    if ( MmIsUserAddress(a3) && PreviousMode && !SeSinglePrivilegeCheck(SeSystemProfilePrivilege, PreviousMode) )
    {
      return 3221225569LL;
    }
    Object[0] = 0LL;
LABEL_35:
    if ( ExIsRestrictedCaller(PreviousMode, &v22) || v22 )
    {
      ProbeForRead(a3, a4, 1u);
    }
    *(_DWORD *)v32 = 48;
    *(_QWORD *)&v32[8] = 0LL;
    *(_DWORD *)&v32[24] = 32;
    *(_QWORD *)&v32[16] = 0LL;
    *(_OWORD *)&v32[32] = 0LL;
    inserted = ObCreateObjectEx(0, ExProfileObjectType, v32, PreviousMode, Tag, 336, 0, 952, &v26, 0LL);
    if ( inserted < 0 )
    {
      if ( Object[0] )
      {
        ObfDereferenceObjectWithTag(Object[0], 'fPxE');
      }
    }
    else
    {
      v20 = (char *)v26;
      *(PVOID *)v26 = Object[0];
      *((_QWORD *)v20 + 1) = a3;
      *((_QWORD *)v20 + 2) = a4;
      *((_QWORD *)v20 + 3) = Address;
      *((_DWORD *)v20 + 8) = Length;
      *((_DWORD *)v20 + 9) = a5;
      *((_QWORD *)v20 + 6) = 0LL;
      *((_DWORD *)v20 + 16) = 0;
      *((_DWORD *)v20 + 17) = a8;
      *((_QWORD *)v20 + 9) = 2097153LL;
      memset_0(v20 + 80, 0, 0x100uLL);
      RtlpCopyAffinityEx((struct _KAFFINITY_EX *)(v20 + 72), *((_WORD *)v20 + 37), &v33);
      inserted = ObInsertObjectEx(v20, 0LL, 1, 0, 0, 0LL, &v28);
      v22 = inserted;
      if ( inserted >= 0 )
      {
        *v25 = v28;
      }
    }
    return (unsigned int)inserted;
  }
  return result;
}
