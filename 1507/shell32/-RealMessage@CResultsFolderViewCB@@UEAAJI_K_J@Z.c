/*
 * XREFs of ?RealMessage@CResultsFolderViewCB@@UEAAJI_K_J@Z @ 0x18035BBC0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800BD900 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     Create_IEnumUICommand @ 0x18022F320 (Create_IEnumUICommand.c)
 *     ?RemoveAll@CResultsFolder@@UEAAJXZ @ 0x18035BCD0 (-RemoveAll@CResultsFolder@@UEAAJXZ.c)
 */

__int64 __fastcall CResultsFolderViewCB::RealMessage(CResultsFolderViewCB *this, int a2, DWORD a3, __int64 a4)
{
  __int64 v5; // rdx
  int v6; // edx
  int v7; // edx
  __int64 v8; // rdx
  int v9; // edx
  int v10; // edx
  wchar_t *v12; // r8
  char *v13; // rcx
  __int64 v14; // rbx

  v5 = (unsigned int)(a2 - 1);
  if ( !(_DWORD)v5 )
    return CResultsFolderViewCB::OnMergeMenu(this, v5, (struct _QCMINFO *)a4);
  v6 = v5 - 15;
  if ( !v6 )
  {
    v14 = *((_QWORD *)this + 10);
    CResultsFolder::RemoveAll((CResultsFolder *)(v14 + 64));
    *(_QWORD *)(v14 + 168) = 0LL;
    return 0LL;
  }
  v7 = v6 - 11;
  if ( !v7 )
  {
    *(_DWORD *)a4 = 4;
    return 0LL;
  }
  v8 = (unsigned int)(v7 - 6);
  if ( !(_DWORD)v8 )
    return CResultsFolderViewCB::OnGETWORKINGDIR(this, v8, a3, (unsigned __int16 *)a4);
  v9 = v8 - 30;
  if ( v9 )
  {
    v10 = v9 - 15;
    if ( v10 )
    {
      if ( v10 != 6 )
        return 2147500037LL;
      *(_QWORD *)a4 = 0LL;
      *(_QWORD *)(a4 + 8) = 0LL;
      *(_QWORD *)(a4 + 16) = 0LL;
      Create_IEnumUICommand((struct IUnknown *)this, (const struct tagWVTASKITEM *)&off_18062AD50, 1u, (void **)a4);
    }
    else
    {
      *(_DWORD *)a4 |= 0x80000u;
    }
    return 0LL;
  }
  if ( (unsigned int)IsOS_OS_ANYSERVER() )
  {
    v12 = L"find.chm";
    v13 = (char *)a4;
  }
  else
  {
    v13 = (char *)(a4 + 520);
    v12 = (wchar_t *)L"hcp://services/subsite?node=Unmapped/Search";
  }
  return StringCchCopyW(v13, 260LL, (char *)v12);
}
