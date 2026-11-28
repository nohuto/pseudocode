/*
 * XREFs of ?ForceImagePresent@CSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x1800424F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18003FB98 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z @ 0x180040AA0 (-SaveIcon@CIconCache@@QEAAJHHPEAUHICON__@@@Z.c)
 *     ?GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z @ 0x180040C1C (-GetIcon@CIconCache@@QEAAJHHPEAPEAUHBITMAP__@@@Z.c)
 *     CreateIconFromBitmap @ 0x1800EDDAC (CreateIconFromBitmap.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSparseCallback::ForceImagePresent(CSparseCallback *this, struct IImageList2 *a2, int a3)
{
  unsigned int v4; // r8d
  CIconCache *v7; // rcx
  int Icon; // ebx
  int v9; // eax
  _RTL_CRITICAL_SECTION *v10; // rax
  _RTL_CRITICAL_SECTION *v11; // rax
  _RTL_CRITICAL_SECTION *v13; // rax
  _RTL_CRITICAL_SECTION *v14; // rax
  HICON hIcon; // [rsp+30h] [rbp-30h] BYREF
  HICON v16; // [rsp+38h] [rbp-28h] BYREF
  HGDIOBJ ho; // [rsp+40h] [rbp-20h] BYREF
  int i; // [rsp+48h] [rbp-18h] BYREF

  v4 = *((_DWORD *)this + 9);
  i = a3;
  v7 = (CIconCache *)*((_QWORD *)this + 3);
  LODWORD(hIcon) = a3;
  Icon = CIconCache::GetIcon(v7, a3, v4, (HBITMAP *)&ho);
  if ( Icon >= 0 )
  {
    v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v13);
    if ( *((CIconCache **)this + 3) == g_pIconCache )
    {
      Icon = CreateIconFromBitmap(*((unsigned int *)this + 9), ho, &v16);
      if ( Icon >= 0 )
      {
        Icon = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, HICON *))a2->lpVtbl->ReplaceIcon)(
                 a2,
                 (unsigned int)hIcon,
                 v16,
                 &hIcon);
        DestroyIcon(v16);
      }
    }
    else
    {
      Icon = -2147467259;
    }
    v14 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v14);
    DeleteObject(ho);
  }
  if ( Icon < 0 )
  {
    v9 = CIconCache::ExtractIconW(
           *((CIconCache **)this + 3),
           i,
           *((_DWORD *)this + 9),
           *((_DWORD *)this + 8) == 4,
           &hIcon);
    Icon = v9;
    if ( v9 >= 0 )
    {
      if ( !v9 )
        CIconCache::SaveIcon(*((CIconCache **)this + 3), i, *((_DWORD *)this + 9), hIcon);
      v10 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      EnterCriticalSection(v10);
      if ( *((CIconCache **)this + 3) == g_pIconCache )
        Icon = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, HICON, int *))a2->lpVtbl->ReplaceIcon)(
                 a2,
                 (unsigned int)i,
                 hIcon,
                 &i);
      else
        Icon = -2147467259;
      v11 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
      LeaveCriticalSection(v11);
      DestroyIcon(hIcon);
    }
  }
  return (unsigned int)Icon;
}
