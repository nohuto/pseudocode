/*
 * XREFs of ?SetImeHotKey@@YAHKIIPEAUHKL__@@K@Z
 * Callers:
 *     NtUserSetImeHotKey
 * Callees:
 *     ?FindImeHotKeyByHkl@@YAPEAU_tagIMEHOTKEYOBJ@@PEBU1@PEAUHKL__@@@Z
 *     ?FindImeHotKeyByID@@YAPEAU_tagIMEHOTKEYOBJ@@PEBU1@K@Z
 *     ?FindImeHotKeyByKeyWithLang@@YAPEAU_tagIMEHOTKEYOBJ@@PEAU1@IIIG@Z
 *     ?GetHotKeyLangID@@YAGK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline
 *     UserSetLastError
 */

__int64 __fastcall SetImeHotKey(signed int a1, int a2, __int64 a3, HKL a4, unsigned int a5)
{
  HKL v6; // rbp
  int v7; // r15d
  int v9; // edx
  _QWORD *v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // rbx
  unsigned __int16 HotKeyLangID; // bx
  int v14; // edx
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rax
  int v18; // edx
  int v19; // ecx
  struct _tagIMEHOTKEYOBJ *ImeHotKeyByKeyWithLang; // rbx
  __int64 v21; // r8
  bool v22; // zf
  __int64 v23; // rax
  int v24; // edx
  int v25; // ecx
  __int64 v26; // r8
  __int64 v27; // rax
  struct _tagIMEHOTKEYOBJ *v28; // rax
  int v29; // edx
  int v30; // ecx
  __int64 v31; // r8
  __int64 v32; // rax
  int v33; // ecx
  struct tagTHREADINFO *v34; // rax
  __int64 v35; // rax
  int v36; // edx
  int v37; // ecx
  __int64 v38; // r8
  _QWORD *v39; // rbx
  __int64 v40; // rax
  _QWORD **v41; // rdx
  _QWORD *i; // rcx
  int v43; // edx
  int v44; // ecx
  __int64 v45; // r8
  __int64 UserSessionState; // rax
  struct _tagIMEHOTKEYOBJ *ImeHotKeyByHkl; // rax
  int v48; // edx
  int v49; // ecx
  __int64 v50; // r8
  __int64 v51; // rax
  struct _tagIMEHOTKEYOBJ *v52; // rbx
  __int64 v53; // rax
  struct _tagIMEHOTKEYOBJ *v54; // rcx
  struct _tagIMEHOTKEYOBJ *v55; // rax

  v6 = (HKL)a1;
  v7 = a3;
  switch ( a5 )
  {
    case 1u:
      if ( (unsigned int)Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline()
        && (unsigned int)((_DWORD)v6 - 67175425) <= 0xFBFDFBFF )
      {
        UserSessionState = W32GetUserSessionState(v44, v43, v45);
        ImeHotKeyByHkl = FindImeHotKeyByHkl(*(const struct _tagIMEHOTKEYOBJ **)(UserSessionState + 13952), v6);
      }
      else
      {
        v51 = W32GetUserSessionState(v44, v43, v45);
        ImeHotKeyByHkl = FindImeHotKeyByID(*(const struct _tagIMEHOTKEYOBJ **)(v51 + 13952), (int)v6);
      }
      v52 = ImeHotKeyByHkl;
      if ( ImeHotKeyByHkl )
      {
        v53 = W32GetUserSessionState(v49, v48, v50);
        v54 = *(struct _tagIMEHOTKEYOBJ **)(v53 + 13952);
        if ( v52 == v54 )
        {
          *(_QWORD *)(v53 + 13952) = *(_QWORD *)v52;
        }
        else
        {
          if ( !v54 )
          {
            return 0LL;
          }
          while ( 1 )
          {
            v55 = *(struct _tagIMEHOTKEYOBJ **)v54;
            if ( *(struct _tagIMEHOTKEYOBJ **)v54 == v52 )
            {
              break;
            }
            v54 = *(struct _tagIMEHOTKEYOBJ **)v54;
            if ( !v55 )
            {
              return 0LL;
            }
          }
          *(_QWORD *)v54 = *(_QWORD *)v52;
        }
        Win32FreePool(v52);
        return 1LL;
      }
      goto LABEL_54;
    case 2u:
      if ( (_WORD)a3 == 231 )
      {
        return 0LL;
      }
      HotKeyLangID = GetHotKeyLangID(a1);
      v17 = W32GetUserSessionState(v15, v14, v16);
      ImeHotKeyByKeyWithLang = FindImeHotKeyByKeyWithLang(
                                 *(struct _tagIMEHOTKEYOBJ **)(v17 + 13952),
                                 a2 & 0xF,
                                 (unsigned __int16)a2 & 0xC000,
                                 v7,
                                 HotKeyLangID);
      if ( ImeHotKeyByKeyWithLang )
      {
        if ( !(unsigned int)Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline() )
        {
          v22 = *((_DWORD *)ImeHotKeyByKeyWithLang + 2) == (_DWORD)v6;
          goto LABEL_11;
        }
        if ( (unsigned int)((_DWORD)v6 - 67175425) <= 0xFBFDFBFF )
        {
          v22 = *((_QWORD *)ImeHotKeyByKeyWithLang + 3) == (_QWORD)a4;
LABEL_11:
          if ( !v22 )
          {
LABEL_31:
            v33 = 1409;
LABEL_55:
            UserSetLastError(v33);
            return 0LL;
          }
          goto LABEL_18;
        }
        if ( *((_DWORD *)ImeHotKeyByKeyWithLang + 2) != (_DWORD)v6 )
        {
          goto LABEL_31;
        }
      }
      else
      {
        v23 = W32GetUserSessionState(v19, v18, v21);
        ImeHotKeyByKeyWithLang = FindImeHotKeyByID(*(const struct _tagIMEHOTKEYOBJ **)(v23 + 13952), (int)v6);
      }
LABEL_18:
      if ( (unsigned int)Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( a4 )
        {
          v27 = W32GetUserSessionState(v25, v24, v26);
          v28 = FindImeHotKeyByHkl(*(const struct _tagIMEHOTKEYOBJ **)(v27 + 13952), a4);
          if ( v28 )
          {
            if ( v28 != ImeHotKeyByKeyWithLang )
            {
              if ( (unsigned int)((_DWORD)v6 - 256) > 0x1F )
              {
                ImeHotKeyByKeyWithLang = v28;
LABEL_24:
                *((_DWORD *)ImeHotKeyByKeyWithLang + 4) = a2;
                *((_DWORD *)ImeHotKeyByKeyWithLang + 3) = v7;
                *((_QWORD *)ImeHotKeyByKeyWithLang + 3) = a4;
                if ( (unsigned int)Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline()
                  && (unsigned int)((_DWORD)v6 - 67175425) <= 0xFBFDFBFF )
                {
                  *((_DWORD *)ImeHotKeyByKeyWithLang + 2) = (_DWORD)v6;
                }
                return 1LL;
              }
              goto LABEL_31;
            }
          }
        }
      }
      if ( ImeHotKeyByKeyWithLang )
      {
        goto LABEL_24;
      }
      if ( !(unsigned int)Feature_KeyboardSettings_InputProfileHotKeys__private_IsEnabledDeviceUsageNoInline() || !a4 )
      {
        goto LABEL_33;
      }
      v32 = W32GetUserSessionState(v30, v29, v31);
      if ( FindImeHotKeyByID(*(const struct _tagIMEHOTKEYOBJ **)(v32 + 13952), (int)a4) )
      {
        goto LABEL_31;
      }
      v34 = PtiCurrent();
      if ( HKLtoPKL((__int64)v34, (__int64)a4) )
      {
LABEL_33:
        v35 = Win32AllocPoolZInit(32LL, 1751741269LL);
        v39 = (_QWORD *)v35;
        if ( v35 )
        {
          *(_DWORD *)(v35 + 8) = (_DWORD)v6;
          *(_DWORD *)(v35 + 16) = a2;
          *(_DWORD *)(v35 + 12) = v7;
          *(_QWORD *)(v35 + 24) = a4;
          *(_QWORD *)v35 = 0LL;
          v40 = W32GetUserSessionState(v37, v36, v38);
          v41 = *(_QWORD ***)(v40 + 13952);
          if ( v41 )
          {
            for ( i = *v41; i; i = (_QWORD *)*i )
            {
              v41 = (_QWORD **)i;
            }
            *v41 = v39;
          }
          else
          {
            *(_QWORD *)(v40 + 13952) = v39;
          }
          return 1LL;
        }
        v33 = 14;
        goto LABEL_55;
      }
LABEL_54:
      v33 = 87;
      goto LABEL_55;
    case 3u:
      v10 = *(_QWORD **)(W32GetUserSessionState(a1, a2, a3) + 13952);
      if ( v10 )
      {
        do
        {
          v12 = (_QWORD *)*v10;
          Win32FreePool(v10);
          v10 = v12;
        }
        while ( v12 );
      }
      *(_QWORD *)(W32GetUserSessionState((_DWORD)v10, v9, v11) + 13952) = 0LL;
      return 1LL;
  }
  return 0LL;
}
