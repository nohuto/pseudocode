/*
 * XREFs of PspInitializeProcessSecurity
 * Callers:
 *     PspAllocateProcess
 * Callees:
 *     Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline
 *     ObFastDereferenceObject
 *     ObInitializeFastReference
 *     PsGetSessionId
 *     PspIdentityBasedJobBreakaway
 *     PsReferencePrimaryTokenWithTag
 *     SeAssignPrimaryToken
 *     SeSubProcessToken
 */

__int64 __fastcall PspInitializeProcessSecurity(
        __int64 a1,
        __int64 a2,
        _BYTE *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        unsigned int a8,
        __int64 a9,
        int a10,
        __int128 *a11,
        int a12,
        __int64 a13,
        __int64 a14,
        _BYTE *a15)
{
  _BYTE *v15; // r14
  int v16; // ebx
  _BYTE *v18; // r15
  void *v21; // r12
  unsigned int v22; // ebx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v24; // rcx
  unsigned int SessionId; // eax
  signed __int64 v26; // rax
  PVOID v28; // [rsp+60h] [rbp-29h] BYREF
  _DWORD v29[4]; // [rsp+68h] [rbp-21h] BYREF
  __int64 v30; // [rsp+78h] [rbp-11h]
  __int64 v31; // [rsp+80h] [rbp-9h]
  __int64 v32; // [rsp+88h] [rbp-1h]
  __int16 v33; // [rsp+D0h] [rbp+47h] BYREF
  char v34; // [rsp+D2h] [rbp+49h]
  int v35; // [rsp+E8h] [rbp+5Fh]

  v35 = a4;
  v15 = a15;
  v16 = 0;
  v28 = 0LL;
  v32 = 0LL;
  v33 = 0;
  v34 = 0;
  v18 = a15 + 1;
  a15[1] = 0;
  *v15 = 0;
  if ( a1 )
  {
    v30 = a1;
    v21 = 0LL;
    v29[0] = a5;
    v22 = a4 != 0 ? 0xFFFFFFFE : 0;
    v29[1] = a12;
    v29[2] = a6;
    v29[3] = a7;
    v31 = a13;
    IsEnabledDeviceUsageNoInline = Feature_DecoupleAppContainerAndIntegrityLevel__private_IsEnabledDeviceUsageNoInline();
    v24 = v32;
    if ( IsEnabledDeviceUsageNoInline )
    {
      v24 = a14;
    }
    v32 = v24;
    SessionId = PsGetSessionId(a2);
    v16 = SeSubProcessToken(
            (const UNICODE_STRING *)a2,
            (__int64)a3,
            &v28,
            v22 + 3,
            SessionId,
            (__int64)v29,
            a8,
            a9,
            a10,
            a11,
            (char *)&v33);
    if ( v16 >= 0 )
    {
      ObInitializeFastReference((__int64 *)(a2 + 584), (__int64)v28);
      if ( v35 || (_BYTE)v33 )
      {
        *v15 = 1;
      }
      if ( HIBYTE(v33) )
      {
        *v18 = 1;
      }
      if ( !*v18 && v34 )
      {
        v21 = (void *)PsReferencePrimaryTokenWithTag(a1, 0x746C6644u);
        v16 = PspIdentityBasedJobBreakaway(v21, v28, v18);
      }
    }
    if ( *v15 || *(int *)(a1 + 1872) < 0 || (*(_DWORD *)(a2 + 1532) & 0x800000) != 0 && !*(_QWORD *)(a1 + 1888) )
    {
      v26 = _InterlockedIncrement64(&PsNextSecurityDomain);
    }
    else
    {
      v26 = *(_QWORD *)(a1 + 1888);
    }
    *(_QWORD *)(a2 + 1888) = v26;
    *(_QWORD *)(a2 + 1896) = v26;
    if ( v21 )
    {
      ObFastDereferenceObject((signed __int64 *)(a1 + 584), (ULONG_PTR)v21, 0x746C6644u);
    }
  }
  else
  {
    *(_QWORD *)(a2 + 584) = 0LL;
    SeAssignPrimaryToken(a2, a3);
  }
  return (unsigned int)v16;
}
