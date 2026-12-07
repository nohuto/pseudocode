/*
 * XREFs of IppCreateLocalAddress
 * Callers:
 *     IppDispatchReceivePacketHelper
 *     IppFindOrCreateLocalAddress
 *     IppFindOrCreateLocalEphemeralAddressUnderLock
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 *     IppFindOrCreateLocalUnspecifiedAddress
 *     IppFindOrSpoofLocalAddressForRawSend
 *     IppFragmentPackets
 *     IppGetProxyLocalAddress
 *     IppProcessHeaderIncludeHeader
 *     IppValidateSetAllLocalAddressParameters
 * Callees:
 *     CarAcquireCacheAwareReference
 *     CarAllocateCacheAwareReference
 *     CarDisableCacheAwareReference
 *     IppDereferenceLocalAddressIdentifier
 *     IppFindOrCreateLocalAddressIdentifier
 *     IppGetAddressEntrySize
 *     IppGetScopeId
 *     IppTraceAddressLifetimes
 *     IppTraceDadStateChangeEvent
 *     McTemplateK0qsqqbr3qqbr5qqqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     TtInitializeTimer
 */

_DWORD *__fastcall IppCreateLocalAddress(
        __int64 a1,
        const void *a2,
        int a3,
        volatile signed __int64 *a4,
        char a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        char a10,
        char a11)
{
  int v15; // r8d
  __int64 AddressEntrySize; // r12
  ULONG v17; // r8d
  SIZE_T v18; // rdx
  _DWORD *Pool2; // rdi
  __int64 v20; // r8
  const wchar_t *v21; // r9
  __int64 v22; // rbx
  int ScopeId; // eax
  __int64 *LocalAddressIdentifier; // rax
  __int64 v25; // rcx
  _DWORD *CacheAwareReference; // rax
  char v28; // r9
  bool v29; // zf
  unsigned __int64 v30; // rbx
  __int64 v31; // r10
  _DWORD *v32; // r9
  __int64 v33; // r10
  int v34; // [rsp+28h] [rbp-A0h]
  int v35; // [rsp+30h] [rbp-98h]
  int v36; // [rsp+38h] [rbp-90h]

  AddressEntrySize = (unsigned int)IppGetAddressEntrySize(a3);
  switch ( v15 )
  {
    case 1:
      v17 = 1635071049;
      if ( *(_WORD *)(a1 + 28) != 2 )
      {
        v17 = 1635071561;
      }
      v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) + 240LL;
      break;
    case 2:
LABEL_9:
      v17 = 1633760841;
      v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) + 112LL;
      break;
    case 3:
      v17 = 1634546761;
      if ( *(_WORD *)(a1 + 28) != 2 )
      {
        v17 = 1634547273;
      }
      v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) + 224LL;
      break;
    case 4:
      v17 = 1633825865;
      v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) + 104LL;
      break;
    default:
      goto LABEL_9;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v18, v17);
  if ( !Pool2 )
  {
    if ( unk_140236823 < 0 )
    {
      v21 = L"local address (IPNG)";
LABEL_22:
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v20, v21);
      return 0LL;
    }
    return 0LL;
  }
  v22 = *a4;
  ScopeId = IppGetScopeId(a4, (__int64)a2);
  LocalAddressIdentifier = IppFindOrCreateLocalAddressIdentifier(v22, a2, ScopeId);
  *((_QWORD *)Pool2 + 2) = LocalAddressIdentifier;
  if ( !LocalAddressIdentifier )
  {
    ExFreePoolWithTag(Pool2, 0);
    if ( unk_140236823 < 0 )
    {
      v21 = L"local address identifier (IPNG)";
      goto LABEL_22;
    }
    return 0LL;
  }
  CacheAwareReference = CarAllocateCacheAwareReference(v25, 0x72637049u);
  *((_QWORD *)Pool2 + 4) = CacheAwareReference;
  if ( !CacheAwareReference )
  {
    IppDereferenceLocalAddressIdentifier(*a4, *((_QWORD *)Pool2 + 2));
    ExFreePoolWithTag(Pool2, 0);
    if ( unk_140236823 < 0 )
    {
      v21 = L"CAR object for local address (IPNG)";
      goto LABEL_22;
    }
    return 0LL;
  }
  *((_QWORD *)Pool2 + 1) = a4;
  if ( _InterlockedIncrement64(a4 + 19) <= 1 )
  {
    __fastfail(0xEu);
  }
  memmove((char *)Pool2 + AddressEntrySize, a2, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
  *((_BYTE *)Pool2 + 60) = a5;
  LOBYTE(a2) = 4;
  *((_QWORD *)Pool2 + 10) = Pool2 + 18;
  *((_QWORD *)Pool2 + 9) = Pool2 + 18;
  *Pool2 = 1634496585;
  Pool2[6] = a3;
  if ( a3 == 1 )
  {
    *((_BYTE *)Pool2 + 138) = a11;
    if ( a11
      || a5 == 51 && !*(_BYTE *)(a1 + 19846)
      || *(_DWORD *)(a1 + 24) == 41
      && ((int)(Pool2[15] << 28) >> 28 == 4 && !*(_BYTE *)(a1 + 19844)
       || (int)(Pool2[15] << 28) >> 28 == 5 && !*(_BYTE *)(a1 + 19845)) )
    {
      Pool2[26] = 4;
      v28 = 2;
    }
    else if ( (*(_BYTE *)(*((_QWORD *)Pool2 + 1) + 392LL) & 1) != 0 )
    {
      Pool2[26] = 3;
      v28 = 6;
    }
    else
    {
      v29 = *((_BYTE *)Pool2 + 60) == 51;
      Pool2[26] = 1;
      if ( v29 && *(_BYTE *)(a1 + 19846)
        || *(_DWORD *)(a1 + 24) == 41
        && ((int)(Pool2[15] << 28) >> 28 == 4 && *(_BYTE *)(a1 + 19844)
         || (int)(Pool2[15] << 28) >> 28 == 5 && *(_BYTE *)(a1 + 19845)) )
      {
        v28 = 8;
      }
      else
      {
        v28 = 1;
      }
    }
    IppTraceDadStateChangeEvent((__int64)Pool2, 0, Pool2[26], v28);
    v30 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL / 0x1F4;
    TtInitializeTimer((__int64)(Pool2 + 28));
    TtInitializeTimer((__int64)(Pool2 + 36));
    Pool2[43] = a7;
    Pool2[44] = a6;
    Pool2[47] = a8;
    Pool2[46] = v30;
    Pool2[45] = v30;
    IppTraceAddressLifetimes(v30, (__int64)Pool2, 0, 0, 0, 16);
    if ( a5 == 69 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a9 + 32), 1);
      *((_QWORD *)Pool2 + 24) = v31;
      memmove(
        Pool2 + 51,
        (const void *)(v31 + 204),
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*a4 + 40) + 16LL) + 6LL));
    }
  }
  else if ( a3 == 3 )
  {
    *((_QWORD *)Pool2 + 14) = Pool2 + 26;
    *((_QWORD *)Pool2 + 13) = Pool2 + 26;
    TtInitializeTimer((__int64)(Pool2 + 34));
    TtInitializeTimer((__int64)(Pool2 + 40));
    TtInitializeTimer((__int64)(Pool2 + 46));
    *((_BYTE *)Pool2 + 220) = 0;
  }
  if ( !a10 )
  {
    CarAcquireCacheAwareReference(*((_QWORD *)Pool2 + 4), 1);
    CarDisableCacheAwareReference(*((_QWORD *)Pool2 + 4));
  }
  if ( unk_140236824 < 0 )
  {
    v32 = (_DWORD *)*a4;
    v33 = *(_QWORD *)(*a4 + 40);
    if ( (int *)v33 == &Ipv4Global )
    {
      if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*((_BYTE *)a4 + 396) & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)((int)(Pool2[15] << 28) >> 28),
          (unsigned int)((int)(Pool2[15] << 24) >> 28),
          *((_DWORD *)a4 + 2),
          *(const char **)(v33 + 8),
          v34,
          v35,
          v36,
          0,
          ***((_DWORD ***)Pool2 + 2),
          0LL,
          4,
          *v32,
          (int)(Pool2[15] << 24) >> 28,
          (int)(Pool2[15] << 28) >> 28);
      }
    }
    else if ( dword_14022C424 && (!TcpipTraceFiltersExist || (*((_BYTE *)a4 + 396) & 2) != 0) )
    {
      if ( *((_BYTE *)Pool2 + 60) != 21 )
      {
        LODWORD(a2) = (int)(Pool2[15] << 24) >> 28;
      }
      McTemplateK0qsqqbr3qqbr5qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        *((_QWORD *)Pool2 + 2),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
        *((_DWORD *)a4 + 2),
        *(const char **)(v33 + 8),
        v34,
        v35,
        v36,
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
        0,
        **((_QWORD **)Pool2 + 2),
        6,
        *v32,
        (char)a2,
        (int)(Pool2[15] << 28) >> 28);
    }
  }
  return Pool2;
}
