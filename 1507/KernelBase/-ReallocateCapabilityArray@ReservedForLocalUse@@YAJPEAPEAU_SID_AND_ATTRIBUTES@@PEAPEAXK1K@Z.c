/*
 * XREFs of ?ReallocateCapabilityArray@ReservedForLocalUse@@YAJPEAPEAU_SID_AND_ATTRIBUTES@@PEAPEAXK1K@Z @ 0x180031654
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002F190 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageCapabilities @ 0x180031290 (AppXGetPackageCapabilities.c)
 * Callees:
 *     ?GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z @ 0x180031608 (-GetTargetLength@ReservedForLocalUse@@YAKPEAPEAXK@Z.c)
 *     ?CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z @ 0x180031908 (-CopyToLocalTarget@ReservedForLocalUse@@YAJPEAPEAXKKPEAPEAEPEAEK@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003295C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 __fastcall ReservedForLocalUse::ReallocateCapabilityArray(
        ReservedForLocalUse *this,
        PSID *a2,
        void **a3,
        PSID *a4,
        void **a5)
{
  unsigned int v7; // esi
  int TargetLength; // ebx
  unsigned int v10; // r14d
  unsigned int v11; // ebx
  int v12; // edi
  size_t v13; // r8
  unsigned __int8 **v14; // rbx
  unsigned __int8 **v15; // rax
  unsigned __int8 *v17; // [rsp+28h] [rbp-40h]
  unsigned __int8 *v18; // [rsp+28h] [rbp-40h]
  PVOID P[2]; // [rsp+30h] [rbp-38h] BYREF

  P[0] = 0LL;
  v7 = (unsigned int)a3;
  TargetLength = ReservedForLocalUse::GetTargetLength(a2, (void **)(unsigned int)a3);
  v11 = TargetLength + ReservedForLocalUse::GetTargetLength(a4, (void **)(unsigned int)a5) + 8 * (v7 + (_DWORD)a5);
  v10 = v11;
  v12 = Common::GlobalHeap::Alloc(v11, P);
  if ( v12 < 0 )
  {
    v14 = (unsigned __int8 **)P[0];
  }
  else
  {
    v13 = v11;
    v14 = (unsigned __int8 **)P[0];
    memset_0(P[0], 0, v13);
    LODWORD(v17) = v10;
    v12 = ReservedForLocalUse::CopyToLocalTarget(
            (ReservedForLocalUse *)a2,
            0LL,
            v7,
            (unsigned int)P,
            v14,
            v17,
            (16 * (v7 + (_DWORD)a5) + (_DWORD)v14 + 7) & 0xFFFFFFF8);
    if ( v12 >= 0 )
    {
      LODWORD(v18) = v10;
      v12 = ReservedForLocalUse::CopyToLocalTarget(
              (ReservedForLocalUse *)a4,
              (void **)v7,
              (unsigned int)a5,
              (unsigned int)P,
              v14,
              v18,
              (unsigned int)P[0]);
      if ( v12 >= 0 )
      {
        v15 = v14;
        v14 = 0LL;
        *(_QWORD *)this = v15;
      }
    }
  }
  Common::GlobalHeap::Free(v14);
  return (unsigned int)v12;
}
