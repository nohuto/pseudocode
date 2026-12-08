/*
 * XREFs of xxxMNChar
 * Callers:
 *     xxxHandleMenuMessages
 *     xxxMenuWindowProc
 *     xxxMNChar
 *     xxxMNKeyFilter
 * Callees:
 *     ??$Win32HM_ExchangeThreadLock@$00@@YAPEAU_HEAD@@PEAU0@PEAU_Win32HMThreadLockItem@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0?$Win32HMThreadLockBase@UtagWND@@$0A@$0A@@@QEAA@PEAUtagWND@@@Z
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ??4?$SmartObjStackRefBase@UtagMENU@@@@IEAAAEAV0@QEAUtagMENU@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MNGetpItemFromIndex
 *     xxxMessageBeep
 *     xxxMNCancel
 *     xxxMNChar
 *     xxxMNFindChar
 *     xxxMNKeyDown
 *     xxxMNSelectItem
 *     xxxMNSwitchToAlternateMenu
 *     xxxSendMessage
 */

_QWORD *__fastcall xxxMNChar(__int64 **a1, __int64 a2, unsigned int a3)
{
  __int64 *v6; // rax
  int v7; // r12d
  int v8; // r13d
  __int64 v9; // rdx
  __int64 v10; // rdx
  __int64 v11; // rdx
  unsigned int v12; // eax
  unsigned int v13; // edi
  unsigned int v14; // r12d
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int v17; // esi
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rdx
  int v23; // esi
  void **v24; // r9
  __int64 v25; // rdx
  __int64 v26; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-50h] BYREF
  ULONG_PTR v29[2]; // [rsp+30h] [rbp-40h] BYREF
  ULONG_PTR v30[3]; // [rsp+40h] [rbp-30h] BYREF
  __int64 *v31[2]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v32; // [rsp+68h] [rbp-8h]
  unsigned int v33; // [rsp+B0h] [rbp+40h] BYREF
  __int64 v34; // [rsp+C8h] [rbp+58h]

  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v31, a2);
  v6 = *a1;
  v7 = 0;
  v8 = 0;
  v34 = 0LL;
  v33 = 0;
  v9 = *(_QWORD *)(*v6 + 40);
  v32 = 0LL;
  SmartObjStackRefBase<tagMENU>::operator=((__int64 *)v31, v9);
  if ( (*(_DWORD *)**a1 & 0x8000) == 0 )
  {
    v11 = v32;
    if ( !v32 )
    {
      v11 = *v31[0];
    }
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(v29, v11);
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, *(_QWORD *)(**a1 + 48));
    v12 = xxxMNFindChar(v31, a3, *(_DWORD *)(**a1 + 80), &v33);
    v13 = v12;
    if ( v12 != -1 )
    {
      v14 = v12;
      while ( 1 )
      {
        v15 = v32;
        if ( !v32 )
        {
          v15 = *v31[0];
        }
        v16 = MNGetpItemFromIndex(v15, v13);
        if ( !v16 || (*(_DWORD *)(*(_QWORD *)v16 + 4LL) & 3) == 0 )
        {
          break;
        }
        v13 = xxxMNFindChar(v31, a3, v13, &v33);
        if ( v13 == v14 )
        {
          goto LABEL_55;
        }
      }
      v17 = v13;
      do
      {
        v18 = xxxMNFindChar(v31, a3, v13, &v33);
        v19 = v32;
        v13 = v18;
        if ( !v32 )
        {
          v19 = *v31[0];
        }
        v20 = MNGetpItemFromIndex(v19, v18);
      }
      while ( v20 && (*(_DWORD *)(*(_QWORD *)v20 + 4LL) & 3) != 0 && v13 != v14 );
      if ( v14 == v13 || v13 == v17 )
      {
        v8 = 1;
      }
      v13 = v17;
      if ( v17 != -1 )
      {
        goto LABEL_49;
      }
      v7 = v34;
    }
    if ( (*(_DWORD *)**a1 & 1) != 0 )
    {
      if ( a3 == 32 )
      {
        if ( (*(_DWORD *)**a1 & 4) != 0 )
        {
          v13 = 0;
          v8 = 1;
          goto LABEL_49;
        }
        if ( *(_QWORD *)(**a1 + 48) )
        {
LABEL_32:
          if ( (unsigned int)xxxMNSwitchToAlternateMenu(a1, a2) )
          {
            xxxMNChar(a1, a2, a3);
          }
          goto LABEL_56;
        }
      }
      if ( v13 != -1 )
      {
LABEL_49:
        xxxMNSelectItem(a1, a2, v13);
        if ( v8 )
        {
          xxxMNKeyDown(a1, a2, 0xDu);
        }
        goto LABEL_56;
      }
    }
    if ( (*(_DWORD *)**a1 & 1) != 0 )
    {
      if ( *(_QWORD *)(**a1 + 48) )
      {
        Win32HM_ExchangeThreadLock<1>(*(_QWORD *)(**a1 + 48), (__int64)BugCheckParameter3);
        SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v30, *(_QWORD *)(**a1 + 48));
        v13 = xxxMNFindChar((__int64 **)v30, a3, 0, &v33);
        SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v30, v21);
        if ( v13 != -1 )
        {
          goto LABEL_32;
        }
      }
    }
    v23 = ((*(_DWORD *)**a1 & 4) << 11) | 0x10;
    if ( (*(_BYTE *)**a1 & 1) != 0 )
    {
      v23 = (*(_DWORD *)**a1 & 4) << 11;
    }
    if ( *(_QWORD *)(**a1 + 8) )
    {
      Win32HMThreadLockBase<tagWND,0,0>::Win32HMThreadLockBase<tagWND,0,0>(v30, *(_QWORD *)(**a1 + 8));
      if ( *(_QWORD *)(**a1 + 40) )
      {
        v24 = **(void ****)(**a1 + 40);
      }
      else
      {
        v24 = 0LL;
      }
      v7 = xxxSendMessage(
             *(_SLIST_HEADER ***)(**a1 + 8),
             288LL,
             (unsigned __int16)a3 | (unsigned __int64)(unsigned int)(v23 << 16),
             v24);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(v30, v25);
    }
    if ( HIWORD(v7) )
    {
      if ( HIWORD(v7) != 1 )
      {
        v22 = (unsigned int)HIWORD(v7) - 2;
        if ( HIWORD(v7) == 2 )
        {
          v8 = 1;
        }
        else if ( HIWORD(v7) != 3 )
        {
LABEL_48:
          if ( v13 != -1 )
          {
            goto LABEL_49;
          }
LABEL_56:
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v22);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)v29, v26);
          return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v31, v10);
        }
        v22 = (unsigned __int16)v7;
        v13 = (__int16)v7;
        if ( (unsigned int)(unsigned __int16)v7 >= *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(**a1 + 40) + 40LL) + 44LL) )
        {
          goto LABEL_56;
        }
        goto LABEL_48;
      }
    }
    else
    {
      if ( !*(_QWORD *)(**a1 + 8) || *((_QWORD *)PtiCurrent() + 205) != *(_QWORD *)(**a1 + 8) )
      {
        xxxMessageBeep(0);
      }
      if ( (v23 & 0x10) != 0 )
      {
        goto LABEL_56;
      }
    }
LABEL_55:
    xxxMNCancel(a2, 0, 0, 0LL);
    goto LABEL_56;
  }
  return SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>((__int64 *)v31, v10);
}
