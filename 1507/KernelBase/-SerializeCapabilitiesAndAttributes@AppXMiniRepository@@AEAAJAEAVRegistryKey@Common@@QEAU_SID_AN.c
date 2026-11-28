/*
 * XREFs of ?SerializeCapabilitiesAndAttributes@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800B76E4
 * Callers:
 *     ?SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z @ 0x1800B781C (-SetCapabilities@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@QEAU_SID_AND_ATTRIBUTES@@K@Z.c)
 * Callees:
 *     ?SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z @ 0x180002C04 (-SetValue@RegistryKey@Common@@QEAAJPEBGPEBXKK@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003295C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     IsValidSid @ 0x180058A50 (IsValidSid.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

__int64 __fastcall AppXMiniRepository::SerializeCapabilitiesAndAttributes(
        AppXMiniRepository *this,
        HKEY *a2,
        struct _SID_AND_ATTRIBUTES *const a3,
        unsigned int a4)
{
  __int64 v5; // rsi
  BYTE *v7; // rbx
  LSTATUS v8; // edi
  unsigned int v9; // r14d
  DWORD v10; // ebp
  struct _SID_AND_ATTRIBUTES *v11; // rdi
  ULONG v12; // eax
  int v13; // eax
  char *v14; // r14
  size_t v15; // rdi
  DWORD Attributes; // eax
  DWORD *v17; // r14
  void *v19; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v20; // [rsp+78h] [rbp+20h] BYREF

  v19 = this;
  v5 = a4;
  v20 = a4;
  v7 = 0LL;
  v8 = Common::RegistryKey::SetValue(a2, L"CapabilityCount", (const BYTE *)&v20, 4u, 4u);
  if ( v8 >= 0 )
  {
    if ( !(_DWORD)v5 )
      goto LABEL_10;
    v9 = 0;
    v10 = 4 * v5;
    v11 = a3;
    do
    {
      if ( !IsValidSid(v11->Sid) )
      {
        v8 = -2147023559;
        goto LABEL_11;
      }
      v12 = RtlLengthSid(v11->Sid);
      ++v9;
      ++v11;
      v10 += v12;
    }
    while ( v9 < (unsigned int)v5 );
    v19 = 0LL;
    v13 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)v10, &v19);
    v7 = (BYTE *)v19;
    v8 = v13;
    if ( v13 >= 0 )
    {
      v14 = (char *)v19;
      do
      {
        v15 = RtlLengthSid(a3->Sid);
        memcpy_0(v14, a3->Sid, v15);
        Attributes = a3->Attributes;
        ++a3;
        v17 = (DWORD *)&v14[v15];
        *v17 = Attributes;
        v14 = (char *)(v17 + 1);
        --v5;
      }
      while ( v5 );
      v8 = Common::RegistryKey::SetValue(a2, L"CapabilitySids", v7, v10, 3u);
      if ( v8 >= 0 )
LABEL_10:
        v8 = 0;
    }
  }
LABEL_11:
  Common::GlobalHeap::Free(v7);
  return (unsigned int)v8;
}
