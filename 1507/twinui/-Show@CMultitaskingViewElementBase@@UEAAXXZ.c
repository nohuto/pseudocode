/*
 * XREFs of ?Show@CMultitaskingViewElementBase@@UEAAXXZ @ 0x1800861E0
 * Callers:
 *     ?Show@CSwitchItemElement@@UEAAXXZ @ 0x18008C380 (-Show@CSwitchItemElement@@UEAAXXZ.c)
 *     ?Show@SwitchItemThumbnailElement@@UEAAXXZ @ 0x180095330 (-Show@SwitchItemThumbnailElement@@UEAAXXZ.c)
 *     ?Show@CVirtualDesktopItemElement@@UEAAXXZ @ 0x18039CC90 (-Show@CVirtualDesktopItemElement@@UEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CMultitaskingViewElementBase::Show(CMultitaskingViewElementBase *this)
{
  __int64 **v2; // rax
  __int64 *v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // rbx
  bool v6; // bl
  __int64 v7; // rdx
  __int64 v8; // rdi
  int v9; // [rsp+40h] [rbp+8h] BYREF
  char v10; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0;
  if ( !*((_BYTE *)this + 64) )
  {
    v2 = (__int64 **)(*(__int64 (__fastcall **)(CMultitaskingViewElementBase *, char *))(*(_QWORD *)this + 376LL))(
                       this,
                       &v10);
    v3 = *v2;
    v4 = **v2;
    v5 = (*(unsigned int (__fastcall **)(CMultitaskingViewElementBase *))(*(_QWORD *)this + 392LL))(this);
    v6 = (*(int (__fastcall **)(__int64 *, __int64, CMultitaskingViewElementBase *, int *))(v4 + 40))(v3, v5, this, &v9) < 0
      || (_BYTE)v9;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v10);
    if ( v6 )
    {
      v8 = *((_QWORD *)this + 10);
      *((_BYTE *)this + 64) = 1;
      if ( v8 )
        (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD))(*(_QWORD *)v8 + 32LL))(v8, v7, 0LL, 0LL);
    }
  }
}
