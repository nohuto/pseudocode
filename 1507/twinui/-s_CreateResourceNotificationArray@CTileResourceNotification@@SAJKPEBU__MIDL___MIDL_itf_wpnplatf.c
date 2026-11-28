/*
 * XREFs of ?s_CreateResourceNotificationArray@CTileResourceNotification@@SAJKPEBU__MIDL___MIDL_itf_wpnplatform_0000_0006_0004@@PEAPEAPEAUITileResourceNotification@@PEAI@Z @ 0x1803404A8
 * Callers:
 *     ?TileRequestResourceCompleted@CTileNotifications@@UEAAJPEBU__MIDL___MIDL_itf_wpnplatform_0000_0006_0004@@K@Z @ 0x18033D770 (-TileRequestResourceCompleted@CTileNotifications@@UEAAJPEBU__MIDL___MIDL_itf_wpnplatform_0000_00.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180051470 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCTileResourceNotification@@AEBKAEBKAEBJ@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileResourceNotification@@@12@AEBK0AEBJ@Z @ 0x1803401F8 (--$Make@VCTileResourceNotification@@AEBKAEBKAEBJ@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileReso.c)
 */

__int64 __fastcall CTileResourceNotification::s_CreateResourceNotificationArray(
        void *a1,
        const struct __MIDL___MIDL_itf_wpnplatform_0000_0006_0004 *a2,
        struct ITileResourceNotification ***a3,
        unsigned int *a4)
{
  unsigned int v4; // r13d
  const struct __MIDL___MIDL_itf_wpnplatform_0000_0006_0004 *v5; // rbx
  unsigned int v6; // r12d
  unsigned int v7; // ebp
  unsigned int v8; // r15d
  void *v9; // rbp
  __int64 *v10; // rsi
  CTileResourceNotification *v11; // r14
  __int64 v12; // rbx
  int v13; // eax
  int (__fastcall **v14)(_QWORD, _QWORD, _QWORD); // rax
  void *v16; // [rsp+20h] [rbp-58h] BYREF
  CTileResourceNotification *v17; // [rsp+28h] [rbp-50h] BYREF
  int v18; // [rsp+80h] [rbp+8h]

  v4 = (unsigned int)a1;
  v16 = 0LL;
  v5 = a2;
  *a3 = 0LL;
  v6 = 0;
  *a4 = 0;
  if ( is_mul_ok((unsigned int)a1, 8uLL) )
  {
    v18 = CTCoAllocPolicy::Alloc(a1, 1, 8LL * (unsigned int)a1, &v16);
    v7 = v18;
    if ( v18 >= 0 )
    {
      v8 = 0;
      if ( v4 )
      {
        v9 = v16;
        v10 = (__int64 *)v5;
        do
        {
          if ( *v10 )
          {
            Microsoft::WRL::Details::Make<CTileResourceNotification,unsigned long const &,unsigned long const &,long const &>(
              &v17,
              (unsigned int *)v5 + 8 * v8 + 2,
              (unsigned int *)v5 + 8 * v8 + 3,
              (int *)v5 + 8 * v8 + 6);
            v11 = v17;
            if ( v17 )
            {
              v12 = v10[2];
              v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                      (__int64)v17 + 32,
                      *v10,
                      0xFFFFFFFFFFFFFFFFuLL);
              if ( v13 >= 0 )
              {
                if ( v12 )
                  v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                          (__int64)v11 + 56,
                          v12,
                          0xFFFFFFFFFFFFFFFFuLL);
                if ( v13 >= 0
                  && (**(int (__fastcall ***)(CTileResourceNotification *, GUID *, __int64))v11)(
                       v11,
                       &GUID_139d1b4b_1fc6_b2a0_fd4d_1e32098b2479,
                       (__int64)v9 + 8 * v6) >= 0 )
                {
                  ++v6;
                }
              }
              v14 = *(int (__fastcall ***)(_QWORD, _QWORD, _QWORD))v11;
              v17 = 0LL;
              ((void (__fastcall *)(CTileResourceNotification *))v14[2])(v11);
              v5 = a2;
            }
          }
          ++v8;
          v10 += 4;
        }
        while ( v8 < v4 );
        v7 = v18;
      }
      *a3 = (struct ITileResourceNotification **)v16;
      *a4 = v6;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return v7;
}
