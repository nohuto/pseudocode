/*
 * XREFs of ?s_WndProc@CRawInputProvider@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_OnRawKeyboardInput@CRawInputProvider@@AEAAXPEAUtagRAWINPUT@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     CRawInputProvider::_ForEachListener_1__lambda_286db9ed7f65414604e7d3489e2e6180___
 *     CRawInputProvider::_ForEachListener_1__lambda_4f8db85411720b8c6aa917f0fe22eab8___
 *     CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_61e934c882cc9b5fd00ad3dad8865c85___
 */

LRESULT __fastcall CRawInputProvider::s_WndProc(HWND hWnd, UINT Msg, WPARAM wParam, HRAWINPUT lParam)
{
  __int64 v4; // rdi
  LONG_PTR WindowLongPtrW; // rax
  __int64 v11; // rsi
  struct tagRAWINPUT *v12; // rax
  struct tagRAWINPUT *v13; // rbx
  struct tagRAWINPUT *v14; // rdx
  LONG MessageTime; // eax
  int v16; // edx
  unsigned int v17; // r14d
  __int64 v18; // rcx
  __int64 v19; // rax
  unsigned int v20; // r8d
  unsigned int v21; // ecx
  unsigned int v22; // eax
  bool v23; // zf
  HWND v24; // rcx
  LONG v25; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int pcbSize; // [rsp+34h] [rbp-CCh] BYREF
  struct tagRAWINPUT *v27; // [rsp+38h] [rbp-C8h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-C0h] BYREF
  tagPOINT *p_Point; // [rsp+48h] [rbp-B8h] BYREF
  struct tagRAWINPUT **v30; // [rsp+50h] [rbp-B0h]
  LONG *v31; // [rsp+58h] [rbp-A8h]
  _DWORD v32[4]; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v33[2]; // [rsp+70h] [rbp-90h] BYREF
  _WORD v34[2]; // [rsp+80h] [rbp-80h] BYREF
  int v35; // [rsp+84h] [rbp-7Ch]
  _BYTE v36[4]; // [rsp+88h] [rbp-78h]
  __int16 v37; // [rsp+8Ch] [rbp-74h]
  int v38; // [rsp+90h] [rbp-70h]
  char v39; // [rsp+94h] [rbp-6Ch]
  __int16 v40; // [rsp+98h] [rbp-68h]
  int v41; // [rsp+9Ch] [rbp-64h]
  char v42; // [rsp+A0h] [rbp-60h]
  __int16 v43; // [rsp+A4h] [rbp-5Ch]
  int v44; // [rsp+A8h] [rbp-58h]
  char v45; // [rsp+ACh] [rbp-54h]
  __int16 v46; // [rsp+B0h] [rbp-50h]
  int v47; // [rsp+B4h] [rbp-4Ch]
  char v48; // [rsp+B8h] [rbp-48h]
  __int16 v49; // [rsp+BCh] [rbp-44h]
  int v50; // [rsp+C0h] [rbp-40h]
  char v51; // [rsp+C4h] [rbp-3Ch]
  __int16 v52; // [rsp+C8h] [rbp-38h]
  int v53; // [rsp+CCh] [rbp-34h]
  char v54; // [rsp+D0h] [rbp-30h]
  __int16 v55; // [rsp+D4h] [rbp-2Ch]
  int v56; // [rsp+D8h] [rbp-28h]
  char v57; // [rsp+DCh] [rbp-24h]
  __int16 v58; // [rsp+E0h] [rbp-20h]
  int v59; // [rsp+E4h] [rbp-1Ch]
  char v60; // [rsp+E8h] [rbp-18h]
  __int16 v61; // [rsp+ECh] [rbp-14h]
  int v62; // [rsp+F0h] [rbp-10h]
  char v63; // [rsp+F4h] [rbp-Ch]

  v4 = 0LL;
  if ( Msg == 2 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    return v4;
  }
  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  v11 = WindowLongPtrW;
  if ( !WindowLongPtrW )
  {
    v24 = hWnd;
    return DefWindowProcW(v24, Msg, wParam, (LPARAM)lParam);
  }
  if ( Msg != 255 )
  {
    v24 = *(HWND *)(WindowLongPtrW + 184);
    return DefWindowProcW(v24, Msg, wParam, (LPARAM)lParam);
  }
  pcbSize = 24;
  if ( !GetRawInputData(lParam, 0x10000003u, 0LL, &pcbSize, 0x18u) )
  {
    v12 = (struct tagRAWINPUT *)operator new[](pcbSize, (const struct std::nothrow_t *)&std::nothrow);
    v13 = v12;
    if ( v12 && GetRawInputData(lParam, 0x10000003u, v12, &pcbSize, 0x18u) )
    {
      if ( v13->header.dwType )
      {
        if ( v13->header.dwType == 1 )
        {
          if ( *(_BYTE *)(v11 + 178) )
          {
            CRawInputProvider::_OnRawKeyboardInput((CRawInputProvider *)v11, v13);
          }
        }
        else if ( v13->header.dwType == 2 && *(_BYTE *)(v11 + 176) )
        {
          (*(void (__fastcall **)(_QWORD, struct tagRAWINPUT *))(**(_QWORD **)(v11 + 168) + 24LL))(
            *(_QWORD *)(v11 + 168),
            v13);
        }
      }
      else if ( *(_BYTE *)(v11 + 177) )
      {
        v27 = v13;
        Point = 0LL;
        GetPhysicalCursorPos(&Point);
        v14 = v27;
        if ( v27->data.mouse.lLastX || v27->data.mouse.lLastY )
        {
          v32[0] = v27->data.mouse.lLastX;
          v32[1] = v27->data.mouse.lLastY;
          p_Point = &Point;
          v30 = &v27;
          v31 = v32;
          MessageTime = GetMessageTime();
          v16 = 1;
          v25 = MessageTime;
          v33[0] = &v25;
          v33[1] = &p_Point;
          if ( *(_QWORD *)(v11 + 160) )
          {
            v17 = 0;
            do
            {
              if ( v17 >= *(_DWORD *)(v11 + 148) )
              {
                break;
              }
              v18 = *(_QWORD *)(v11 + 160);
              v19 = 32LL * v17;
              if ( *(_DWORD *)(v19 + v18) == 1 )
              {
                v16 = CSimpleHashTable_unsigned_long_CRawInputProvider::RawInputRegistrationInfo_CDefaultHashPolicy_unsigned_long__CDefaultKeyCompare_unsigned_long__CDefaultResizePolicy_CDefaultRehashPolicy_::s_EnumAdaptor__lambda_61e934c882cc9b5fd00ad3dad8865c85___(
                        (__int64)v33,
                        v19 + v18 + 4,
                        v19 + v18 + 8);
              }
              ++v17;
            }
            while ( v16 );
          }
          v14 = v27;
        }
        v34[0] = 1;
        v37 = 4;
        v47 = 4;
        v62 = 4;
        v35 = 0;
        v40 = 16;
        v43 = 64;
        v44 = 3;
        v46 = 256;
        v20 = 0;
        v59 = 3;
        v52 = 8;
        v55 = 32;
        v58 = 128;
        v21 = 0;
        v36[0] = 1;
        v61 = 512;
        v22 = 0;
        v38 = 1;
        v39 = 1;
        v41 = 2;
        v42 = 1;
        v45 = 1;
        v48 = 1;
        v49 = 2;
        v50 = 0;
        v51 = 0;
        v53 = 1;
        v54 = 0;
        v56 = 2;
        v57 = 0;
        v60 = 0;
        v63 = 0;
        v25 = 0;
        do
        {
          if ( (v34[6 * v22] & v14->data.mouse.usButtonFlags) != 0 )
          {
            v23 = v36[12 * v21] == 0;
            p_Point = &Point;
            v30 = (struct tagRAWINPUT **)v34;
            v31 = &v25;
            if ( v23 )
            {
              CRawInputProvider::_ForEachListener_1__lambda_4f8db85411720b8c6aa917f0fe22eab8___(v11, (__int64)&p_Point);
            }
            else
            {
              CRawInputProvider::_ForEachListener_1__lambda_286db9ed7f65414604e7d3489e2e6180___(v11, (__int64)&p_Point);
            }
            v20 = v25;
            v14 = v27;
          }
          v25 = ++v20;
          v22 = v20;
          v21 = v20;
        }
        while ( v20 < 0xA );
      }
    }
    operator delete(v13);
  }
  return v4;
}
