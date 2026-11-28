/*
 * XREFs of ?RealMessage@CNetFolderViewCB@@UEAAJI_K_J@Z @ 0x1804D0980
 * Callers:
 *     <none>
 * Callees:
 *     Create_IEnumUICommand @ 0x1802F38A0 (Create_IEnumUICommand.c)
 *     ?GetResourceDisplayType@CNetFolderUI@@QEAAIXZ @ 0x1804A0E0C (-GetResourceDisplayType@CNetFolderUI@@QEAAIXZ.c)
 *     ?_OnDefViewMode@CNetFolderViewCB@@AEAAJKPEAW4FOLDERVIEWMODE@@@Z @ 0x1804D0BAC (-_OnDefViewMode@CNetFolderViewCB@@AEAAJKPEAW4FOLDERVIEWMODE@@@Z.c)
 */

__int64 __fastcall CNetFolderViewCB::RealMessage(CNetFolderUI **this, int a2, DWORD a3, __int64 a4)
{
  int v7; // eax
  const WCHAR *v8; // r8
  IStream *v9; // rax

  if ( a2 == 27 )
    return CNetFolderViewCB::_OnDefViewMode((CNetFolderViewCB *)this, 0x1Bu, (enum FOLDERVIEWMODE *)a4);
  if ( a2 == 34 )
  {
    v7 = CNetFolderUI::GetResourceDisplayType(this[11]) - 1;
    if ( v7 )
    {
      if ( v7 != 1 )
        return 2147500037LL;
      v8 = L"NetServerColsX";
    }
    else
    {
      v8 = L"NetDomainColsX";
    }
    v9 = OpenRegStream(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer", v8, a3);
    *(_QWORD *)a4 = v9;
    return v9 != 0LL ? 0 : 0x80004005;
  }
  else
  {
    switch ( a2 )
    {
      case ':':
        if ( a4 )
          *(_DWORD *)a4 = 1;
        break;
      case 'T':
        *(_OWORD *)a4 = 0LL;
        *(_QWORD *)(a4 + 16) = 0LL;
        Create_IEnumUICommand(
          (struct IUnknown *)this,
          (const struct tagWVTASKITEM *)&off_180615F30,
          3u,
          (void **)(a4 + 8));
        break;
      case '\\':
        *(_DWORD *)a4 = -1;
        *(_QWORD *)(a4 + 4) = 0LL;
        *(_QWORD *)(a4 + 12) = 1LL;
        CNetFolderViewCB::_OnDefViewMode((CNetFolderViewCB *)this, 0x5Cu, (enum FOLDERVIEWMODE *)a4);
        break;
      default:
        return 2147500037LL;
    }
    return 0LL;
  }
}
