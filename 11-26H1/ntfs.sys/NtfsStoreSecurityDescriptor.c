/*
 * XREFs of NtfsStoreSecurityDescriptor
 * Callers:
 *     NtfsAssignSecurity
 *     NtfsModifySecurity
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsCreateAttributeWithValue
 *     NtfsDeleteAttributeRecord
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsStoreSecurityDescriptor(_DWORD *a1, LARGE_INTEGER *a2, char a3)
{
  char v6; // r14
  LARGE_INTEGER *v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  LARGE_INTEGER v10; // rax
  __int64 v11; // r9
  __int64 v12; // rax
  LARGE_INTEGER v13; // r9
  __int64 v14; // rcx
  SIZE_T Length; // [rsp+20h] [rbp-178h]
  SIZE_T Lengtha; // [rsp+20h] [rbp-178h]
  size_t Size; // [rsp+28h] [rbp-170h]
  PVOID v18[12]; // [rsp+60h] [rbp-138h] BYREF
  PVOID v19[12]; // [rsp+C0h] [rbp-D8h] BYREF
  __int128 v20; // [rsp+120h] [rbp-78h] BYREF
  __int128 v21; // [rsp+130h] [rbp-68h]
  __int128 v22; // [rsp+140h] [rbp-58h]
  __int64 v23; // [rsp+150h] [rbp-48h]

  memset(v19, 0, 0x58uLL);
  v6 = 0;
  memset(v18, 0, 0x58uLL);
  v7 = a2 + 1;
  if ( a2[26].QuadPart )
  {
    if ( NtfsLookupInFileRecord((__int64)a1, (__int64)a2, v7, 80LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v18) )
    {
      v13 = a2[26];
      LODWORD(Length) = *(_DWORD *)(v13.QuadPart + 24) - 20;
      NtfsChangeAttributeValue(a1, a2, 0, (void *)(v13.QuadPart + 28), Length, 1, 1, 0, 0, v18);
    }
    else
    {
      NtfsCleanupAttributeContext(v9, v18);
      memset(v18, 0, 0x58uLL);
      v10 = a2[26];
      LODWORD(Size) = *(_DWORD *)(v10.QuadPart + 24) - 20;
      NtfsCreateAttributeWithValue(a1, (__int64)a2, 80, 0LL, (void *)(v10.QuadPart + 28), Size, 0, 0LL, a3, v18);
      if ( (a2->HighPart & 0x800) != 0 )
      {
        v20 = 0LL;
        v21 = 0LL;
        v22 = 0LL;
        v23 = 0LL;
        v6 = 1;
        if ( !NtfsLookupInFileRecord((__int64)a1, (__int64)a2, &a2[1], 16LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v19) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x93001F1A09LL, v11, &a2[1], (__int64)a2, 0);
          NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x93001F1A09LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x1F1A09u);
          }
          NtfsRaiseStatusInternal((__int64)a1, -1073741566, (_DWORD)a2 + 8, (int)a2, 2038281LL);
        }
        v12 = *((unsigned __int16 *)v19[0] + 10);
        v20 = *(_OWORD *)((char *)v19[0] + v12);
        v21 = *(_OWORD *)((char *)v19[0] + v12 + 16);
        v22 = *(_OWORD *)((char *)v19[0] + v12 + 32);
        v23 = 0LL;
        LODWORD(Lengtha) = 56;
        NtfsChangeAttributeValue(a1, a2, 0, &v20, Lengtha, 0, 0, 0, 0, v19);
      }
    }
  }
  else if ( NtfsLookupInFileRecord((__int64)a1, (__int64)a2, v7, 80LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v18) )
  {
    NtfsDeleteAttributeRecord((__int64)a1, (__int64)a2, 7, (int **)v18);
  }
  NtfsCleanupAttributeContext(v8, v18);
  if ( v6 )
  {
    NtfsCleanupAttributeContext(v14, v19);
  }
}
