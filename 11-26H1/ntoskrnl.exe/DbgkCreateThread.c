/*
 * XREFs of DbgkCreateThread
 * Callers:
 *     PspNotifyThreadCreation
 * Callees:
 *     __security_check_cookie
 *     DbgkpPostModuleMessages
 *     DbgkpSectionToFileHandle
 *     DbgkpSendApiMessage
 *     DbgkSendSystemDllMessages
 *     memset_0
 *     MmGetFileObjectForSection
 *     ObCloseHandle
 *     ObFastDereferenceObject
 *     ObfDereferenceObject
 *     PsCallImageNotifyRoutines
 *     PsIsImageNotifyEnabled
 *     PspReferenceSystemDll
 *     PsQuerySystemDllInfo
 *     PsReferenceProcessFilePointer
 *     RtlImageNtHeader
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 */

void __fastcall DbgkCreateThread(PVOID a1)
{
  struct _KLOCK_ENTRIES *v2; // r9
  __int64 v3; // rsi
  bool v4; // r12
  signed __int32 v5; // r13d
  bool v6; // zf
  signed __int32 v7; // eax
  __int16 v8; // ax
  PIMAGE_NT_HEADERS v10; // rax
  int i; // ebx
  unsigned __int16 *SystemDllInfo; // rax
  unsigned __int16 *v13; // r14
  PIMAGE_NT_HEADERS v14; // rax
  ULONG_PTR FileObjectForSection; // rax
  PIMAGE_NT_HEADERS v16; // rax
  unsigned int *p_Signature; // r14
  int ULongFromUser; // ebx
  __int64 ULong64FromUser; // rbx
  unsigned int *p_SizeOfImage; // [rsp+28h] [rbp-1E0h]
  PVOID v21; // [rsp+28h] [rbp-1E0h]
  PVOID Object; // [rsp+30h] [rbp-1D8h] BYREF
  signed __int32 v23; // [rsp+38h] [rbp-1D0h]
  __int64 v24; // [rsp+48h] [rbp-1C0h]
  __int64 v25; // [rsp+50h] [rbp-1B8h]
  PVOID v26; // [rsp+58h] [rbp-1B0h]
  ULONG_PTR v27; // [rsp+60h] [rbp-1A8h]
  __int128 v28; // [rsp+68h] [rbp-1A0h] BYREF
  __int128 v29; // [rsp+78h] [rbp-190h]
  __int128 v30; // [rsp+88h] [rbp-180h]
  __int64 v31; // [rsp+98h] [rbp-170h]
  __int64 v32; // [rsp+A0h] [rbp-168h]
  int v33; // [rsp+B0h] [rbp-158h] BYREF
  int v34; // [rsp+B4h] [rbp-154h]
  int v35; // [rsp+D8h] [rbp-130h]
  HANDLE Handle; // [rsp+E8h] [rbp-120h]
  __int64 v37; // [rsp+F0h] [rbp-118h]
  __int64 v38; // [rsp+F8h] [rbp-110h]
  __int64 v39; // [rsp+108h] [rbp-100h]

  v26 = a1;
  memset_0(&v33, 0, 0x110uLL);
  v3 = *((_QWORD *)a1 + 23);
  v25 = v3;
  v24 = v3 + 784;
  v4 = 0;
  if ( *(_QWORD *)(v3 + 784) )
  {
    v8 = *(_WORD *)(v3 + 1772);
    if ( v8 == 332 || v8 == 452 )
    {
      v4 = 1;
    }
  }
  _m_prefetchw((const void *)(v3 + 500));
  v5 = *(_DWORD *)(v3 + 500);
  do
  {
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 500), v5 | 0x400001, v5);
    v6 = v5 == v7;
    v5 = v7;
  }
  while ( !v6 );
  v23 = v7;
  if ( (v7 & 0x400000) == 0 && PsIsImageNotifyEnabled() )
  {
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v31 = 0LL;
    Object = 0LL;
    BYTE8(v28) = 3;
    *(_QWORD *)&v29 = *(_QWORD *)(v3 + 688);
    *(_QWORD *)&v30 = 0LL;
    v10 = RtlImageNtHeader((PVOID)v29);
    if ( v10 )
    {
      *(_QWORD *)&v30 = (unsigned int)RtlReadULongFromUser(&v10->OptionalHeader.SizeOfImage);
    }
    v32 = v3 + 784;
    DWORD2(v29) = 0;
    DWORD2(v30) = 0;
    PsReferenceProcessFilePointer((_EX_RUNDOWN_REF *)v3, (ULONG_PTR *)&Object);
    PsCallImageNotifyRoutines(*(unsigned __int16 **)(v3 + 848), v3, (__int64)&v28, (__int64)Object);
    ObfDereferenceObject(Object);
    for ( i = 0; ; ++i )
    {
      LODWORD(Object) = i;
      if ( i >= 6 )
      {
        break;
      }
      SystemDllInfo = (unsigned __int16 *)PsQuerySystemDllInfo(i);
      v13 = SystemDllInfo;
      v27 = (ULONG_PTR)SystemDllInfo;
      if ( SystemDllInfo
        && (i <= 0 || (*(_DWORD *)SystemDllInfo & 8) != 0 && *(_QWORD *)v24 && i == *(_DWORD *)(*(_QWORD *)v24 + 8LL)) )
      {
        DWORD2(v28) = 3;
        *(_QWORD *)&v29 = *((_QWORD *)SystemDllInfo + 3);
        *(_QWORD *)&v30 = 0LL;
        v14 = RtlImageNtHeader(*((PVOID *)SystemDllInfo + 3));
        if ( v14 )
        {
          p_SizeOfImage = &v14->OptionalHeader.SizeOfImage;
          RtlReadUShortFromUser(&v14->OptionalHeader.Magic);
          *(_QWORD *)&v30 = (unsigned int)RtlReadULongFromUser(p_SizeOfImage);
        }
        DWORD2(v29) = 0;
        DWORD2(v30) = 0;
        v27 = PspReferenceSystemDll(*((_QWORD *)v13 - 1));
        FileObjectForSection = MmGetFileObjectForSection(v27);
        v21 = (PVOID)FileObjectForSection;
        if ( v27 )
        {
          ObFastDereferenceObject(*((signed __int64 **)v13 - 1), v27, 0x64537350u);
          FileObjectForSection = (ULONG_PTR)v21;
        }
        PsCallImageNotifyRoutines(v13 + 4, v3, (__int64)&v28, FileObjectForSection);
        ObfDereferenceObject(v21);
      }
    }
  }
  if ( *(_QWORD *)(v3 + 776) )
  {
    if ( (v5 & 1) != 0 )
    {
      if ( (*((_DWORD *)a1 + 360) & 4) == 0 )
      {
        memset_0(&v33, 0, 0x40uLL);
        Handle = (HANDLE)*((_QWORD *)a1 + 172);
        v33 = 4194328;
        v34 = 8;
        v35 = 1;
        DbgkpSendApiMessage((_KPROCESS *)v3, 1, (__int64)&v33);
      }
    }
    else
    {
      memset_0(&v33, 0, 0x60uLL);
      Handle = DbgkpSectionToFileHandle(*(_QWORD *)(v3 + 680));
      v37 = *(_QWORD *)(v3 + 688);
      v39 = 0LL;
      v38 = 0LL;
      v16 = RtlImageNtHeader(*(PVOID *)(v3 + 688));
      p_Signature = &v16->Signature;
      if ( v16 )
      {
        if ( v4 )
        {
          ULongFromUser = RtlReadULongFromUser((unsigned int *)&v16->OptionalHeader.ImageBase + 1);
          v39 = ULongFromUser + (unsigned int)RtlReadULongFromUser(p_Signature + 10);
        }
        else
        {
          ULong64FromUser = RtlReadULong64FromUser((__int64)&v16->OptionalHeader.ImageBase);
          v39 = ULong64FromUser + (unsigned int)RtlReadULongFromUser(p_Signature + 10);
        }
        LODWORD(v38) = RtlReadULongFromUser(p_Signature + 3);
        HIDWORD(v38) = RtlReadULongFromUser(p_Signature + 4);
      }
      v33 = 6291512;
      v34 = 8;
      v35 = 2;
      DbgkpSendApiMessage((_KPROCESS *)v3, 0, (__int64)&v33);
      if ( Handle )
      {
        ObCloseHandle(Handle, 0);
      }
      DbgkSendSystemDllMessages(0LL, 0LL, (__int64)&v33);
    }
    if ( (*((_DWORD *)a1 + 361) & 0x10) != 0 )
    {
      DbgkpPostModuleMessages((_KPROCESS *)v3, (char *)a1, 0LL, v2);
    }
  }
}
