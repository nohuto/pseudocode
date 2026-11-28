/*
 * XREFs of ?s_CreateNotificationArray@CTileNotification@@SAJKPEBU__MIDL___MIDL_itf_wpnplatform_0000_0006_0003@@PEAPEAPEAUITileNotification@@PEAI@Z @ 0x18033FFDC
 * Callers:
 *     ?TileRequestNotificationCompleted@CTileNotifications@@UEAAJPEBU__MIDL___MIDL_itf_wpnplatform_0000_0006_0003@@K@Z @ 0x18033D6C0 (-TileRequestNotificationCompleted@CTileNotifications@@UEAAJPEBU__MIDL___MIDL_itf_wpnplatform_000.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCTileNotification@@AEBKAEB_KAEBJ@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileNotification@@@12@AEBKAEB_KAEBJ@Z @ 0x18033FCFC (--$Make@VCTileNotification@@AEBKAEB_KAEBJ@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileNotificatio.c)
 *     ?Initialize@CTileNotification@@QEAAJPEBGW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@_KKPEAE@Z @ 0x18033FEEC (-Initialize@CTileNotification@@QEAAJPEBGW4__MIDL___MIDL_itf_wpnplatform_0000_0006_0001@@_KKPEAE@.c)
 */

__int64 __fastcall CTileNotification::s_CreateNotificationArray(
        void *a1,
        const struct __MIDL___MIDL_itf_wpnplatform_0000_0006_0003 *a2,
        struct ITileNotification ***a3,
        unsigned int *a4)
{
  unsigned int v4; // r13d
  const struct __MIDL___MIDL_itf_wpnplatform_0000_0006_0003 *v5; // rbx
  unsigned int v6; // r15d
  unsigned int v7; // ebp
  unsigned int v8; // r14d
  void *v9; // rbp
  char *v10; // rsi
  CTileNotification *v11; // r12
  int (__fastcall **v12)(_QWORD, _QWORD, _QWORD); // rax
  void *v14; // [rsp+30h] [rbp-58h] BYREF
  CTileNotification *v15; // [rsp+38h] [rbp-50h] BYREF
  int v16; // [rsp+90h] [rbp+8h]

  v4 = (unsigned int)a1;
  v14 = 0LL;
  v5 = a2;
  *a3 = 0LL;
  v6 = 0;
  *a4 = 0;
  if ( is_mul_ok((unsigned int)a1, 8uLL) )
  {
    v16 = CTCoAllocPolicy::Alloc(a1, 1, 8LL * (unsigned int)a1, &v14);
    v7 = v16;
    if ( v16 >= 0 )
    {
      v8 = 0;
      if ( v4 )
      {
        v9 = v14;
        v10 = (char *)v5 + 40;
        do
        {
          if ( *((_QWORD *)v10 - 5) && (*(_QWORD *)v10 && *((_DWORD *)v10 + 2) || *((_DWORD *)v10 - 6)) )
          {
            Microsoft::WRL::Details::Make<CTileNotification,unsigned long const &,unsigned __int64 const &,long const &>(
              &v15,
              (unsigned int *)v5 + 14 * v8 + 2,
              (unsigned __int64 *)v5 + 7 * v8 + 3,
              (int *)v5 + 14 * v8 + 4);
            v11 = v15;
            if ( v15 )
            {
              if ( (int)CTileNotification::Initialize(
                          (__int64)v15,
                          *((_QWORD *)v10 - 5),
                          *((_DWORD *)v10 - 7),
                          *((_QWORD *)v10 - 1),
                          *((_DWORD *)v10 + 2),
                          *(void **)v10) >= 0
                && (**(int (__fastcall ***)(CTileNotification *, GUID *, __int64))v11)(
                     v11,
                     &GUID_41462319_7493_5069_4969_d978c25498cd,
                     (__int64)v9 + 8 * v6) >= 0 )
              {
                ++v6;
              }
              v12 = *(int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v11;
              v15 = 0LL;
              ((void (__fastcall *)(CTileNotification *))v12[2])(v11);
              v5 = a2;
            }
          }
          ++v8;
          v10 += 56;
        }
        while ( v8 < v4 );
        v7 = v16;
      }
      *a3 = (struct ITileNotification **)v14;
      *a4 = v6;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v7;
}
