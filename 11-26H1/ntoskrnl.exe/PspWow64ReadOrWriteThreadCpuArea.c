/*
 * XREFs of PspWow64ReadOrWriteThreadCpuArea
 * Callers:
 *     PspWow64GetContextThread
 *     PspWow64SetContextThread
 * Callees:
 *     __security_check_cookie
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     PsGetThreadTeb
 *     PspLockThreadSecurityShared
 *     PspUnlockThreadSecurityShared
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWow64GetCpuAreaEnabledFeatures
 *     RtlWow64GetCpuAreaInfo
 *     RtlWriteULongToUser
 */

__int64 __fastcall PspWow64ReadOrWriteThreadCpuArea(
        _KPROCESS *BugCheckParameter1,
        __int64 a2,
        char a3,
        int *a4,
        unsigned int a5,
        int a6,
        int *a7,
        __int64 a8)
{
  int v11; // esi
  __int64 ThreadTeb; // rdi
  __int64 ULong64FromUser; // rax
  __int64 v14; // rdx
  signed int CpuAreaInfo; // r14d
  char *v16; // rbx
  char *v17; // rdi
  size_t v18; // r8
  char *v19; // rcx
  unsigned __int64 v20; // r9
  char *v21; // rcx
  unsigned __int64 v22; // rdx
  size_t v23; // r8
  char *v24; // rcx
  unsigned __int64 v25; // r9
  char *v26; // rcx
  unsigned __int64 v27; // rdx
  char *v28; // rdi
  __int64 v29; // rbx
  _BYTE *v30; // rbx
  __int64 v31; // rax
  int v34; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v35; // [rsp+30h] [rbp-D8h]
  __int64 v36; // [rsp+38h] [rbp-D0h]
  __int64 v37; // [rsp+40h] [rbp-C8h]
  volatile void *Source[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v39; // [rsp+58h] [rbp-B0h]
  __int128 Destination; // [rsp+78h] [rbp-90h] BYREF
  __int128 v41; // [rsp+88h] [rbp-80h]
  _BYTE v42[48]; // [rsp+98h] [rbp-70h] BYREF

  v37 = a2;
  v35 = a8;
  memset(v42, 0, sizeof(v42));
  *(_OWORD *)Source = 0LL;
  v39 = 0LL;
  v11 = *a4;
  v34 = *a4;
  PspLockThreadSecurityShared(a2, (__int64)KeGetCurrentThread());
  ThreadTeb = PsGetThreadTeb((struct _KTHREAD *)a2);
  v36 = ThreadTeb;
  if ( ThreadTeb )
  {
    KiStackAttachProcess(BugCheckParameter1, 0, (__int64)v42);
    ULong64FromUser = RtlReadULong64FromUser(ThreadTeb + 5256);
    if ( !ULong64FromUser )
    {
      CpuAreaInfo = -1073741811;
      goto LABEL_35;
    }
    CpuAreaInfo = RtlWow64GetCpuAreaInfo(ULong64FromUser, v14, (__int64)Source);
    if ( CpuAreaInfo < 0 )
    {
LABEL_35:
      KiUnstackDetachProcess((__int64)v42, 0);
      PspUnlockThreadSecurityShared(a2, (__int64)KeGetCurrentThread());
      return (unsigned int)CpuAreaInfo;
    }
    v16 = (char *)Source[0];
    v17 = (char *)Source[0] + 716;
    if ( !a3 )
    {
      RtlCopyToUser(Source[0], a4, 0x2CCuLL);
      if ( (v11 & 0x10040) != 0x10040 )
      {
        goto LABEL_28;
      }
      Destination = 0LL;
      v41 = 0LL;
      RtlCopyFromUser(&Destination, v17, 0x20uLL);
      v18 = (unsigned int)a4[184];
      if ( (_DWORD)v18 == DWORD1(v41) )
      {
        v19 = &v17[(int)v41];
        v20 = -1LL;
        if ( v19 >= v17 )
        {
          v20 = (unsigned __int64)&v17[(int)v41];
        }
        CpuAreaInfo = v19 < v17 ? 0xC0000095 : 0;
        if ( v19 < v17 )
        {
          goto LABEL_35;
        }
        v21 = &v16[a5];
        if ( v21 > v16 )
        {
          v22 = v20 + DWORD1(v41);
          if ( v22 <= (unsigned __int64)v21 && v20 >= (unsigned __int64)v16 && v22 > v20 )
          {
            RtlCopyToUser((volatile void *)v20, (char *)a4 + a4[183] + 716, v18);
LABEL_28:
            if ( a7 )
            {
              RtlWriteULongToUser(*((_DWORD **)&v39 + 1), *a7);
            }
LABEL_30:
            v30 = (_BYTE *)v35;
            if ( v35 )
            {
              v31 = RtlReadULong64FromUser(v36 + 5328);
              if ( v31 )
              {
                *v30 = (RtlReadULongFromUser((unsigned int *)(v31 + 4)) & 2) != 0;
              }
              else
              {
                *v30 = 0;
              }
            }
            goto LABEL_35;
          }
        }
      }
      goto LABEL_12;
    }
    RtlCopyFromUser(a4, Source[0], 0x2CCuLL);
    *a4 = v11;
    if ( (v11 & 0x10040) == 0x10040 )
    {
      Destination = 0LL;
      v41 = 0LL;
      RtlCopyFromUser(&Destination, v17, 0x20uLL);
      v23 = (unsigned int)a4[184];
      if ( (_DWORD)v23 != DWORD1(v41) )
      {
        goto LABEL_12;
      }
      v24 = &v17[(int)v41];
      v25 = -1LL;
      if ( v24 >= v17 )
      {
        v25 = (unsigned __int64)&v17[(int)v41];
      }
      CpuAreaInfo = v24 < v17 ? 0xC0000095 : 0;
      if ( v24 < v17 )
      {
        goto LABEL_35;
      }
      v26 = &v16[a5];
      if ( v26 <= v16
        || (v27 = v25 + DWORD1(v41), v27 > (unsigned __int64)v26)
        || v25 < (unsigned __int64)v16
        || v27 <= v25 )
      {
LABEL_12:
        CpuAreaInfo = -1073741819;
        goto LABEL_35;
      }
      v28 = (char *)a4 + a4[183];
      v29 = *(_QWORD *)(v28 + 724);
      RtlCopyFromUser(v28 + 716, (volatile void *)v25, v23);
      *(_QWORD *)(v28 + 716) &= RtlWow64GetCpuAreaEnabledFeatures(&v34);
      *(_QWORD *)(v28 + 724) = v29;
      *(_OWORD *)(v28 + 732) = 0LL;
      *(_OWORD *)(v28 + 748) = 0LL;
      *(_OWORD *)(v28 + 764) = 0LL;
    }
    if ( a7 )
    {
      *a7 = RtlReadULongFromUser(*((unsigned int **)&v39 + 1));
    }
    goto LABEL_30;
  }
  PspUnlockThreadSecurityShared(a2, (__int64)KeGetCurrentThread());
  return 3221225547LL;
}
