/*
 * XREFs of NtMapViewOfSection
 * Callers:
 *     DifNtMapViewOfSectionWrapper
 * Callees:
 *     __security_check_cookie
 *     DbgkMapViewOfSection
 *     EtwEventEnabled
 *     EtwProviderEnabled
 *     EtwpTiFillProcessIdentity
 *     EtwpTiFillThreadIdentity
 *     EtwWrite
 *     memset_0
 *     MiMapViewOfSection
 *     MiMapViewOfSectionCommon
 *     MiModeCopyExceptionFilterEx
 *     MiSectionControlArea
 *     ObfDereferenceObjectWithTag
 *     RtlFindMostSignificantBit
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtMapViewOfSection(
        HANDLE SectionHandle,
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        ULONG_PTR ZeroBits,
        SIZE_T CommitSize,
        PLARGE_INTEGER SectionOffset,
        PSIZE_T ViewSize,
        SECTION_INHERIT InheritDisposition,
        ULONG AllocationType,
        ULONG PageProtection)
{
  char PreviousMode; // r14
  NTSTATUS result; // eax
  _QWORD *v15; // r13
  unsigned __int64 v16; // rsi
  int v17; // ecx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rax
  NTSTATUS v20; // ebx
  __int64 v21; // r9
  _KPROCESS *v22; // rdi
  _KPROCESS *v23; // rsi
  __int64 v24; // rcx
  const EVENT_DESCRIPTOR *v25; // r15
  unsigned int v26; // eax
  __int64 v27; // r8
  int v28; // eax
  int v29; // r9d
  int v30; // eax
  int v31; // r9d
  unsigned int v32; // r9d
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  unsigned __int64 v37; // rax
  __int64 v38; // rdx
  int UserData; // [rsp+20h] [rbp-298h]
  __int64 v40[2]; // [rsp+58h] [rbp-260h] BYREF
  int v41[4]; // [rsp+68h] [rbp-250h] BYREF
  PVOID Object[2]; // [rsp+78h] [rbp-240h]
  ULONG v43; // [rsp+88h] [rbp-230h] BYREF
  _DWORD v44[4]; // [rsp+90h] [rbp-228h] BYREF
  __int64 *v45; // [rsp+A0h] [rbp-218h]
  PSIZE_T v46; // [rsp+A8h] [rbp-210h]
  __int64 v47; // [rsp+B0h] [rbp-208h] BYREF
  __int64 v48; // [rsp+B8h] [rbp-200h] BYREF
  char v49[8]; // [rsp+C0h] [rbp-1F8h] BYREF
  unsigned __int64 v50; // [rsp+C8h] [rbp-1F0h]
  __int64 v51; // [rsp+D0h] [rbp-1E8h]
  __int64 v52; // [rsp+D8h] [rbp-1E0h]
  ULONG v53; // [rsp+E8h] [rbp-1D0h]
  ULONG v54; // [rsp+ECh] [rbp-1CCh]
  ULONG v55; // [rsp+F0h] [rbp-1C8h]
  char v56; // [rsp+F5h] [rbp-1C3h]
  int v57; // [rsp+F8h] [rbp-1C0h]
  int v58; // [rsp+FCh] [rbp-1BCh]
  _QWORD *v59; // [rsp+118h] [rbp-1A0h]
  _KPROCESS *Process; // [rsp+120h] [rbp-198h]
  unsigned __int64 v61; // [rsp+140h] [rbp-178h] BYREF
  unsigned __int64 v62; // [rsp+148h] [rbp-170h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v63[18]; // [rsp+150h] [rbp-168h] BYREF

  v45 = (__int64 *)BaseAddress;
  v46 = ViewSize;
  memset_0(v49, 0, 0x80uLL);
  *(_OWORD *)v40 = 0LL;
  *(_OWORD *)v41 = 0LL;
  *(_OWORD *)Object = 0LL;
  if ( ZeroBits )
  {
    if ( ZeroBits < 0x20 )
    {
      ZeroBits += 32LL;
    }
    else
    {
      ZeroBits = 63 - RtlFindMostSignificantBit(ZeroBits);
    }
    if ( ZeroBits > 0x35 )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  result = MiMapViewOfSectionCommon(
             (ULONG_PTR)ProcessHandle,
             (ULONG_PTR)SectionHandle,
             0,
             v45,
             (__int64 *)ViewSize,
             (unsigned __int64)SectionOffset,
             PageProtection,
             ZeroBits,
             PreviousMode,
             v40);
  if ( result >= 0 )
  {
    v15 = Object[1];
    v16 = MiSectionControlArea((__int64)Object[0]);
    memset_0(v49, 0, 0x80uLL);
    Process = KeGetCurrentThread()->ApcState.Process;
    v59 = v15;
    v56 = KeGetCurrentThread()->PreviousMode;
    v55 = AllocationType & 0x7F;
    if ( v55 > (unsigned __int16)KeNumberNodes )
    {
      v20 = STATUS_INVALID_PARAMETER;
      if ( v40[0] )
      {
LABEL_18:
        ++dword_140E2F204;
LABEL_40:
        ObfDereferenceObjectWithTag(Object[0], 'wVmM');
        ObfDereferenceObjectWithTag(Object[1], 'wVmM');
        return v20;
      }
    }
    else
    {
      v53 = AllocationType & 0xFFFFFF80;
      v54 = PageProtection;
      v58 = 0;
      v17 = 0;
      if ( v40[0] )
      {
        v17 = 1;
        v57 = 1;
      }
      v52 = v40[1];
      if ( (*(_DWORD *)(v16 + 56) & 0x20) == 0 && v17 )
      {
        v38 = 0x7FFFFFFEFFFFLL;
        if ( (unsigned __int64)(v15[109] - 1LL) < 0x7FFFFFFEFFFFLL )
        {
          v38 = v15[109] - 1LL;
        }
        v50 = v38;
      }
      else
      {
        v18 = 0x7FFFFFFEFFFFLL;
        if ( ZeroBits )
        {
          v37 = 0xFFFFFFFFFFFFFFFFuLL >> ZeroBits;
          if ( 0xFFFFFFFFFFFFFFFFuLL >> ZeroBits > 0x7FFFFFFEFFFFLL )
          {
            v37 = 0x7FFFFFFEFFFFLL;
          }
          v18 = v37;
        }
        v19 = v15[109] - 1LL;
        if ( v18 <= v19 )
        {
          v19 = v18;
        }
        v50 = v19;
      }
      v51 = 0x10000LL;
      if ( (*(_DWORD *)(v16 + 56) & 0x420) == 0 )
      {
        if ( (AllocationType & 0x20000000) != 0 )
        {
          v51 = 0x200000LL;
        }
        else if ( (AllocationType & 0x40000000) != 0 )
        {
          v51 = 4096LL;
        }
      }
      v20 = MiMapViewOfSection(
              (__int64)Object[0],
              (__int64)v49,
              (unsigned __int64 *)v40,
              CommitSize,
              (unsigned __int64 *)v41,
              InheritDisposition,
              0);
      v44[2] = v20;
      if ( v20 >= 0 )
      {
        if ( (v57 & 4) != 0 )
        {
          DbgkMapViewOfSection((_KPROCESS *)Object[1], (__int64)Object[0], (void *)v40[0], v21, UserData, 0, 0);
        }
        if ( (*((_DWORD *)Object[0] + 14) & 0x20) == 0 && (v41[2] & 2) != 0 )
        {
          v44[0] = PageProtection;
          v43 = AllocationType;
          v48 = v52;
          v47 = v40[0];
          v22 = (_KPROCESS *)Object[1];
          if ( EtwProviderEnabled(EtwThreatIntProvRegHandle, 0, 0xF00uLL) )
          {
            v23 = KeGetCurrentThread()->ApcState.Process;
            v24 = 2LL;
            if ( PreviousMode )
            {
              v24 = 0LL;
            }
            v25 = (const EVENT_DESCRIPTOR *)(&off_140002128[v23 == v22])[v24];
            if ( EtwEventEnabled(EtwThreatIntProvRegHandle, v25) )
            {
              v26 = EtwpTiFillProcessIdentity(v63, (__int64)v23, &v61);
              v28 = EtwpTiFillThreadIdentity(&v63[v26].Ptr, (__int64)KeGetCurrentThread(), v27, v26);
              v30 = EtwpTiFillProcessIdentity(&v63[v28 + v29].Ptr, (__int64)v22, &v62);
              v32 = v30 + v31;
              v33 = v32;
              v63[v33].Ptr = (ULONGLONG)&v47;
              *(_QWORD *)&v63[v33].Size = 8LL;
              v34 = v32 + 1;
              v63[v34].Ptr = (ULONGLONG)&v48;
              *(_QWORD *)&v63[v34].Size = 8LL;
              v35 = v32 + 2;
              v63[v35].Ptr = (ULONGLONG)&v43;
              *(_QWORD *)&v63[v35].Size = 4LL;
              v36 = v32 + 3;
              v63[v36].Ptr = (ULONGLONG)v44;
              *(_QWORD *)&v63[v36].Size = 4LL;
              EtwWrite(EtwThreatIntProvRegHandle, v25, 0LL, v32 + 4, v63);
            }
          }
        }
        ObfDereferenceObjectWithTag(Object[0], 'wVmM');
        ObfDereferenceObjectWithTag(Object[1], 'wVmM');
        if ( PreviousMode )
        {
          RtlWriteULong64ToUser(v46, v52);
        }
        else
        {
          *v46 = v52;
        }
        if ( PreviousMode )
        {
          RtlWriteULong64ToUser(v45, v40[0]);
        }
        else
        {
          *v45 = v40[0];
        }
        if ( SectionOffset )
        {
          if ( PreviousMode )
          {
            RtlWriteULong64ToUser(SectionOffset, *(__int64 *)v41);
          }
          else
          {
            *SectionOffset = *(PLARGE_INTEGER)v41;
          }
        }
        return v20;
      }
      if ( v40[0] )
      {
        goto LABEL_18;
      }
    }
    ++dword_140E2F200;
    goto LABEL_40;
  }
  ++dword_140E2F200;
  return result;
}
