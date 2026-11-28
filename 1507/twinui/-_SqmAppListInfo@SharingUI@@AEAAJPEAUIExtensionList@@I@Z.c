/*
 * XREFs of ?_SqmAppListInfo@SharingUI@@AEAAJPEAUIExtensionList@@I@Z @ 0x180491180
 * Callers:
 *     ?_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z @ 0x18048FBD0 (-_EnumApplications@SharingUI@@AEAAJPEAVElement@DirectUI@@PEAI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ @ 0x180026200 (-InternalRelease@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall SharingUI::_SqmAppListInfo(SharingUI *this, struct IExtensionList *a2, unsigned int a3)
{
  int v6; // ebx
  unsigned int v7; // r14d
  unsigned int v8; // r15d
  unsigned int v9; // esi
  __int64 v10; // r8
  CEnumerableObjectCollection *v11; // rdi
  int v13; // [rsp+20h] [rbp-20h] BYREF
  unsigned int v14; // [rsp+24h] [rbp-1Ch] BYREF
  CExtensionListItem *v15; // [rsp+28h] [rbp-18h] BYREF
  CEnumerableObjectCollection *v16[2]; // [rsp+30h] [rbp-10h] BYREF
  int v17; // [rsp+78h] [rbp+38h] BYREF

  v6 = 0;
  if ( (unsigned int)WinSqmIsOptedIn(this) )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 63) + 40LL))(*((_QWORD *)this + 63), a3);
    v16[0] = 0LL;
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v16);
    v6 = (**(__int64 (__fastcall ***)(struct IExtensionList *, GUID *, CEnumerableObjectCollection **))a2)(
           a2,
           &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
           v16);
    if ( v6 >= 0 )
    {
      v7 = 0;
      v8 = 0;
      v9 = 0;
      v6 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)v16[0] + 24LL))(
             v16[0],
             &v14);
      if ( v6 >= 0 )
      {
        while ( 1 )
        {
          v10 = v14;
          if ( v9 >= v14 )
            break;
          v15 = 0LL;
          v11 = v16[0];
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease(&v15);
          v6 = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, CExtensionListItem **))(*(_QWORD *)v11 + 32LL))(
                 v11,
                 v9,
                 &GUID_51c82e0a_1438_4979_8d15_cc7ce56e52e4,
                 &v15);
          if ( v6 >= 0 )
          {
            v17 = 0;
            v6 = (*(__int64 (__fastcall **)(CExtensionListItem *, int *))(*(_QWORD *)v15 + 56LL))(v15, &v17);
            if ( v6 >= 0 )
            {
              if ( v17 )
                ++v7;
              v13 = 0;
              v6 = (*(__int64 (__fastcall **)(CExtensionListItem *, int *))(*(_QWORD *)v15 + 64LL))(v15, &v13);
              if ( v6 >= 0 && v13 )
                ++v8;
            }
          }
          Microsoft::WRL::ComPtr<IExtensionListItem>::InternalRelease(&v15);
          ++v9;
          if ( v6 < 0 )
          {
            v10 = v14;
            break;
          }
        }
        if ( v6 >= 0 )
        {
          WinSqmSetDWORD(0LL, 11101LL, v10);
          WinSqmSetDWORD(0LL, 8945LL, v7);
          WinSqmSetDWORD(0LL, 9180LL, v8);
        }
      }
    }
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v16);
  }
  return (unsigned int)v6;
}
