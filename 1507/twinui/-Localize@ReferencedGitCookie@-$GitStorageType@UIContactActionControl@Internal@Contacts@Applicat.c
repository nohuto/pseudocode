/*
 * XREFs of ?Localize@ReferencedGitCookie@?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@QEAAJPEAPEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x180231760
 * Callers:
 *     ??0?$PresentationReference@V?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@detail@XWinRT@@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@5Collections@Foundation@8@@detail@XWinRT@@QEAA@AEBV?$GitStorageType@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@12@PEAJ@Z @ 0x18022ECE4 (--0-$PresentationReference@V-$GitStorageType@UIContactActionControl@Internal@Contacts@Applicatio.c)
 *     ?GetAt@?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIPEAPEAUIContactActionControl@2Contacts@ApplicationModel@5@@Z @ 0x1802302F0 (-GetAt@-$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U-$Default.c)
 *     ?GetMany@?$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$VectorOptions@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@$00$00$0A@@2785@@Internal@Collections@Foundation@Windows@@UEAAJIIPEAPEAUIContactActionControl@2Contacts@ApplicationModel@5@PEAI@Z @ 0x1802309F0 (-GetMany@-$Vector@PEAUIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@U-$Defau.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall XWinRT::detail::GitStorageType<Windows::ApplicationModel::Contacts::Internal::IContactActionControl>::ReferencedGitCookie::Localize(
        __int64 a1,
        _QWORD *a2)
{
  *a2 = 0LL;
  return (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD *))(*(_QWORD *)qword_180730A48 + 40LL))(
           qword_180730A48,
           *(unsigned int *)(a1 + 4),
           &GUID_28f07475_6fc0_4da4_8c88_c04dea9d7552,
           a2);
}
