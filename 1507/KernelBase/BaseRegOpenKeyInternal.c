/*
 * XREFs of BaseRegOpenKeyInternal @ 0x1800C44F4
 * Callers:
 *     RegOpenKeyExInternalA @ 0x180035A70 (RegOpenKeyExInternalA.c)
 *     RegOpenKeyExInternalW @ 0x180036350 (RegOpenKeyExInternalW.c)
 * Callees:
 *     BaseRegOpenClassKey @ 0x18004E738 (BaseRegOpenClassKey.c)
 *     Wow64NtOpenKey @ 0x18004EB10 (Wow64NtOpenKey.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800787B4 (IsTermsrvDeleteKeyPresent.c)
 *     ExtractClassKey @ 0x1800C3E40 (ExtractClassKey.c)
 */

ULONG __fastcall BaseRegOpenKeyInternal(
        void *a1,
        UNICODE_STRING *a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        HANDLE *a6,
        void *a7)
{
  UNICODE_STRING v10; // xmm6
  ULONG v11; // r9d
  NTSTATUS v12; // eax
  NTSTATUS v13; // ebx
  int v14; // eax
  ACCESS_MASK v15; // edx
  HANDLE KeyHandle; // [rsp+30h] [rbp-B8h] BYREF
  ULONG ResultLength; // [rsp+38h] [rbp-B0h] BYREF
  __int128 v19; // [rsp+40h] [rbp-A8h] BYREF
  UNICODE_STRING *v20; // [rsp+50h] [rbp-98h]
  int v21; // [rsp+58h] [rbp-90h]
  __int128 v22; // [rsp+60h] [rbp-88h]
  _BYTE KeyInformation[20]; // [rsp+70h] [rbp-78h] BYREF
  int v24; // [rsp+84h] [rbp-64h]

  KeyHandle = a1;
  v10 = *a2;
  if ( a2->Length >= 2u && (a2->Length & 1) == 0 && a2->Buffer && a6 )
  {
    *a6 = 0LL;
    a2->Length -= 2;
    LODWORD(v19) = 48;
    *((_QWORD *)&v19 + 1) = KeyHandle;
    v21 = 32 * (a3 & 8 | 2);
    v20 = a2;
    v22 = 0LL;
    if ( ((unsigned __int8)KeyHandle & 2) != 0
      || (g_RegKrnGlobalState & 2) != 0 && (unsigned int)ExtractClassKey(&KeyHandle, (__int16 *)a2, (__int64)a7) )
    {
      v13 = BaseRegOpenClassKey(KeyHandle, a2, a3, a4, (__int64)a6, (__int64)a7);
    }
    else
    {
      v11 = a3 & 0xC;
      if ( a7 )
        v12 = Wow64NtOpenKey(a6, a4, &v19, v11, a7);
      else
        v12 = Wow64NtOpenKey(a6, a4, &v19, v11, 0LL);
      v13 = v12;
      if ( v12 == 1073741846 )
      {
        v13 = NtQueryKey(*a6, KeyCachedInformation, KeyInformation, 0x28u, &ResultLength);
        NtClose(*a6);
        if ( v13 >= 0 )
          *a6 = (HANDLE)v24;
      }
    }
    if ( v13 == -1073741790 && (g_RegKrnGlobalState & 1) != 0 )
    {
      if ( ((unsigned __int8)KeyHandle & 2) != 0 )
      {
        v14 = BaseRegOpenClassKey(KeyHandle, a2, a3, a4 & 0x1000300 | 0x2000000, (__int64)a6, (__int64)a7);
      }
      else
      {
        v15 = a4 & 0x1000300 | 0x2000000;
        v14 = a7 ? Wow64NtOpenKey(a6, v15, &v19, 0, a7) : Wow64NtOpenKey(a6, v15, &v19, 0, 0LL);
      }
      v13 = v14;
      if ( v14 < 0 )
        v13 = -1073741790;
    }
    if ( ((unsigned __int8)KeyHandle & 2) == 0
      && v13 < 0
      && IsTermsrvDeleteKeyPresent()
      && (unsigned int)TermsrvOpenRegEntry(a6, a4, &v19) )
    {
      v13 = 0;
    }
    *a2 = v10;
  }
  else
  {
    v13 = -1073741811;
  }
  return RtlNtStatusToDosError(v13);
}
