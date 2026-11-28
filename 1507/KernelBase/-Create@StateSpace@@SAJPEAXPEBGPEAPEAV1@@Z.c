/*
 * XREFs of ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x180037D78
 * Callers:
 *     OpenStateExplicit @ 0x180037CC0 (OpenStateExplicit.c)
 *     ?Create@StateSpace@@SAJPEAPEAV1@@Z @ 0x18003F184 (-Create@StateSpace@@SAJPEAPEAV1@@Z.c)
 * Callees:
 *     ?NtFreeUserSidString@Security@Common@@YAXPEAG@Z @ 0x180037DD8 (-NtFreeUserSidString@Security@Common@@YAXPEAG@Z.c)
 *     ?Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z @ 0x1800381B8 (-Create@StateSpace@@SAJPEBG0PEAPEAV1@@Z.c)
 *     ?NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z @ 0x18003B50C (-NtGetUserSidString@Security@Common@@YAJPEAXPEAPEAGPEAK@Z.c)
 */

__int64 __fastcall StateSpace::Create(
        Common::Security *a1,
        const unsigned __int16 *a2,
        struct StateSpace **a3,
        unsigned int *a4)
{
  NTSTATUS UserSidString; // eax
  ULONG v7; // eax
  unsigned __int16 *v8; // rdx
  ULONG v9; // ebx
  PCWSTR SourceString; // [rsp+48h] [rbp+20h] BYREF

  SourceString = 0LL;
  UserSidString = Common::Security::NtGetUserSidString(a1, &SourceString, 0LL, a4);
  if ( UserSidString < 0 )
    v7 = RtlNtStatusToDosErrorNoTeb(UserSidString);
  else
    v7 = StateSpace::Create(SourceString, a2, a3);
  v9 = v7;
  if ( SourceString )
    Common::Security::NtFreeUserSidString(SourceString, v8);
  return v9;
}
