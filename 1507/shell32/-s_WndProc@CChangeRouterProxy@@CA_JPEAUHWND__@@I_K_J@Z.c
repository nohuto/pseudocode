/*
 * XREFs of ?s_WndProc@CChangeRouterProxy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800A9220
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z @ 0x1800C2E20 (-FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x1800C54B8 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CChangeRouterProxy::s_WndProc(HWND hWnd, UINT Msg, WPARAM a3, LPARAM lParam)
{
  CChangeRouterProxy *WindowLongPtrW; // rax
  int v9; // r8d
  CChangeRouterProxy *v10; // r14
  __int64 result; // rax
  unsigned int *v12; // rax
  unsigned int *v13; // rbx
  unsigned int v14; // ecx
  unsigned int v15; // r8d
  unsigned int v16; // eax
  int v17; // edi
  int v18; // ecx
  unsigned __int16 *v19; // rsi
  unsigned int v20; // ebp
  unsigned int v21; // r10d
  unsigned int v22; // r9d
  unsigned __int16 *v23; // rdx
  unsigned __int16 v24; // cx
  __int64 v25; // rdx
  _QWORD *v26; // rax
  WPARAM v27; // rdi
  __int64 v28; // rax
  __int64 v29; // rax
  int *v30; // rax
  unsigned int v31; // ebp
  int v32; // esi
  int v33; // ebx
  PVOID ItemPtr; // rax
  UINT v35; // edx
  LPARAM v36; // r9
  HWND v37; // rcx
  WPARAM v38; // r8
  int v39; // r9d
  unsigned __int16 v40; // r10
  unsigned int v41; // r8d
  unsigned __int16 *v42; // r9
  unsigned __int16 v43; // dx
  __int64 v44; // rdi
  __int64 v45; // rax
  _OWORD *v46; // rbx
  struct PROXYCLIENT *v47; // rcx
  struct PROXYCLIENT *v48; // [rsp+20h] [rbp-58h] BYREF
  DWORD dwProcessId; // [rsp+28h] [rbp-50h] BYREF

  WindowLongPtrW = (CChangeRouterProxy *)GetWindowLongPtrW(hWnd, 0);
  v10 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return 0LL;
  if ( Msg < 0x82 )
    return DefWindowProcW(hWnd, Msg, a3, lParam);
  switch ( Msg )
  {
    case 0x82u:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      result = 0LL;
      *((_QWORD *)v10 + 4) = 0LL;
      break;
    case 0x40Bu:
      CChangeRouterProxy::_DeregisterCallback(WindowLongPtrW, a3, v9);
      return 0LL;
    case 0x410u:
      v12 = (unsigned int *)SHLockSharedEx(a3, (unsigned int)lParam, 0LL);
      v13 = v12;
      if ( !v12 )
        return 0LL;
      if ( *v12 == -86050082 )
      {
        v14 = v12[3];
        if ( (!v14 || ((v14 - 1) & v14) == 0) && v12[2] == 48 )
        {
          v15 = v12[1];
          if ( v15 >= 0x30 )
          {
            v16 = v12[6];
            v17 = 1;
            v18 = 1;
            v19 = 0LL;
            v20 = 2;
            if ( v16 )
            {
              if ( v16 != 48 )
                goto LABEL_69;
              if ( v15 <= 0x30 )
                goto LABEL_69;
              v21 = v15 - 48;
              v22 = 2;
              v19 = (unsigned __int16 *)(v13 + 12);
              v23 = (unsigned __int16 *)(v13 + 12);
              if ( v15 - 48 < 2 )
                goto LABEL_69;
              while ( 1 )
              {
                v24 = *v23;
                if ( *v23 < 2u || v24 > v21 - v22 )
                  break;
                v22 += v24;
                v23 = (unsigned __int16 *)((char *)v23 + v24);
                if ( v22 > v21 )
                  goto LABEL_69;
              }
              if ( v22 > v21 || *v23 )
LABEL_69:
                v18 = 0;
              else
                v18 = 1;
            }
            v25 = v13[7];
            if ( !(_DWORD)v25 )
            {
LABEL_25:
              if ( v18 )
              {
                if ( v17 )
                {
                  v26 = LocalAlloc(0x40u, 0x20uLL);
                  v27 = (WPARAM)v26;
                  if ( v26 )
                  {
                    *(_DWORD *)v26 = -1161905474;
                    v26[3] = v13;
                    v28 = v13[6];
                    if ( (_DWORD)v28 )
                      *(_QWORD *)(v27 + 8) = (char *)v13 + v28;
                    v29 = v13[7];
                    if ( (_DWORD)v29 )
                      *(_QWORD *)(v27 + 16) = (char *)v13 + v29;
                    v30 = (int *)*((_QWORD *)v10 + 1);
                    v31 = v13[8];
                    if ( v30 )
                      v32 = *v30;
                    else
                      v32 = 0;
                    v33 = 0;
                    if ( v32 > 0 )
                    {
                      while ( 1 )
                      {
                        ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v10 + 1), v33);
                        if ( *((_DWORD *)ItemPtr + 5) == v31 )
                          break;
                        if ( ++v33 >= v32 )
                          goto LABEL_43;
                      }
                      if ( v33 != -1 && *(_DWORD *)ItemPtr == 2 )
                      {
                        if ( *((_DWORD *)ItemPtr + 6) )
                        {
                          v38 = v27 + 8;
                          v35 = *((_DWORD *)ItemPtr + 4);
                          v37 = (HWND)*((_QWORD *)ItemPtr + 1);
                          v36 = *(int *)(*(_QWORD *)(v27 + 24) + 12LL);
                        }
                        else
                        {
                          v35 = *((_DWORD *)ItemPtr + 4);
                          v36 = 3LL;
                          v37 = (HWND)*((_QWORD *)ItemPtr + 1);
                          v38 = v27;
                        }
                        SendMessageW(v37, v35, v38, v36);
                      }
                    }
LABEL_43:
                    SHUnlockShared(*(void **)(v27 + 24));
                    LocalFree((HLOCAL)v27);
                    return 0LL;
                  }
                }
              }
              goto LABEL_72;
            }
            if ( v18 )
            {
              v39 = 0;
              if ( v19 )
              {
                v39 = 2;
                do
                {
                  v40 = *v19;
                  if ( !*v19 )
                    break;
                  v39 += v40;
                  v19 = (unsigned __int16 *)((char *)v19 + v40);
                }
                while ( v19 );
              }
              if ( v25 != ((v39 + 7) & 0xFFFFFFF8) + 48LL )
                goto LABEL_55;
              if ( (unsigned int)v25 >= v15 )
                goto LABEL_55;
              v41 = v15 - v25;
              v42 = (unsigned __int16 *)((char *)v13 + v25);
              if ( v41 < 2 )
                goto LABEL_55;
              while ( 1 )
              {
                v43 = *v42;
                if ( *v42 < 2u || v43 > v41 - v20 )
                  break;
                v20 += v43;
                v42 = (unsigned __int16 *)((char *)v42 + v43);
                if ( v20 > v41 )
                  goto LABEL_55;
              }
              if ( v20 > v41 || *v42 )
LABEL_55:
                v17 = 0;
              goto LABEL_25;
            }
          }
        }
      }
LABEL_72:
      SHUnlockShared(v13);
      return 0LL;
    case 0x411u:
      GetWindowThreadProcessId(hWnd, &dwProcessId);
      v44 = 1LL;
      v45 = SHLockSharedEx(lParam, dwProcessId, 1LL);
      v46 = (_OWORD *)v45;
      if ( !v45 )
        return 0LL;
      if ( (unsigned int)CClientArray::FindClient((CChangeRouterProxy *)((char *)v10 + 8), a3, &v48) == -1 )
      {
        v44 = 0LL;
      }
      else
      {
        v47 = v48;
        *v46 = *(_OWORD *)v48;
        v46[1] = *((_OWORD *)v47 + 1);
      }
      SHUnlockShared(v46);
      return v44;
    default:
      return DefWindowProcW(hWnd, Msg, a3, lParam);
  }
  return result;
}
