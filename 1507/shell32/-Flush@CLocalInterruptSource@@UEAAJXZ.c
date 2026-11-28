/*
 * XREFs of ?Flush@CLocalInterruptSource@@UEAAJXZ @ 0x1800CC120
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800CB8D0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1800CE320 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     DSA_DeleteAllItems @ 0x180039130 (DSA_DeleteAllItems.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     DSA_EnumCallback @ 0x1800AB8B0 (DSA_EnumCallback.c)
 *     DSA_DeleteItem @ 0x1800ADD10 (DSA_DeleteItem.c)
 *     Pidl_Set @ 0x1800B6ED8 (Pidl_Set.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CLocalInterruptSource::Flush(CLocalInterruptSource *this)
{
  _DWORD *i; // rax
  _QWORD *ItemPtr; // rax
  _QWORD *v5; // r14
  int v6; // ebx
  DWORD TickCount; // eax
  CChangeNotify *v8; // rdi
  unsigned int v9; // ebx
  const struct _ITEMIDLIST_ABSOLUTE *v10; // r12
  int (*v11)(CChangeNotify *__hidden, int, unsigned int, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *, unsigned int); // rsi
  int v12; // esi
  __int64 v13; // rbx
  DWORD v14; // eax
  __int64 v15; // [rsp+30h] [rbp-38h] BYREF

  if ( *((_DWORD *)this + 11) == 2 )
  {
    v15 = 0LL;
    for ( i = (_DWORD *)*((_QWORD *)this + 277); ; i = (_DWORD *)*((_QWORD *)this + 277) )
    {
      if ( !*i )
      {
        Pidl_Set(&v15, 0LL);
        goto LABEL_3;
      }
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 277), 0);
      v5 = ItemPtr;
      if ( *(_DWORD *)ItemPtr == 1 )
        break;
      switch ( *(_DWORD *)ItemPtr )
      {
        case 2:
          v6 = *((_DWORD *)this + 38) != 0 ? 16 : 4;
LABEL_10:
          TickCount = GetTickCount();
          v8 = (CChangeNotify *)*((_QWORD *)this + 11);
          v9 = v6 | 0x80000000;
          v10 = (const struct _ITEMIDLIST_ABSOLUTE *)v5[66];
          v11 = *(int (**)(CChangeNotify *__hidden, int, unsigned int, const struct _ITEMIDLIST_ABSOLUTE *, const struct _ITEMIDLIST_ABSOLUTE *, unsigned int))(*(_QWORD *)v8 + 24LL);
          if ( v11 == CChangeNotify::NotifyEvent )
            CChangeNotify::NotifyEvent(v8, v9, 0, v10, 0LL, TickCount);
          else
            ((void (__fastcall *)(CChangeNotify *, _QWORD, _QWORD, const struct _ITEMIDLIST_ABSOLUTE *, _QWORD, DWORD))v11)(
              v8,
              v9,
              0LL,
              v10,
              0LL,
              TickCount);
          break;
        case 3:
          v6 = *((_DWORD *)this + 38) != 0 ? 4096 : 0x2000;
          goto LABEL_10;
        case 4:
          v15 = ItemPtr[66];
          ItemPtr[66] = 0LL;
          break;
        case 5:
          v12 = *((_DWORD *)this + 38) != 0 ? 0x20000 : 1;
          v13 = **((_QWORD **)this + 11);
          v14 = GetTickCount();
          (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, _QWORD, DWORD))(v13 + 24))(
            *((_QWORD *)this + 11),
            v12 | 0x80000000,
            0LL,
            v15,
            v5[66],
            v14);
          Pidl_Set(&v15, 0LL);
          break;
      }
      CoTaskMemFree((LPVOID)v5[66]);
      g_pfn_DSA_DeleteItem(*((HDSA *)this + 277), 0);
    }
    v6 = *((_DWORD *)this + 38) != 0 ? 8 : 2;
    goto LABEL_10;
  }
  DSA_EnumCallback(*((HDSA *)this + 277), _ClearFileNotifyInformationCopy, 0LL);
  g_pfn_DSA_DeleteAllItems(*((HDSA *)this + 277));
LABEL_3:
  *((_DWORD *)this + 11) = 0;
  return 0LL;
}
