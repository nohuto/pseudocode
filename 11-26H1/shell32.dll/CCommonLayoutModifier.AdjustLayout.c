/*
 * XREFs of ?AdjustLayout@CCommonLayoutModifier@@UEAAJPEAUIUnknown@@PEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCommonLayoutModifier::AdjustLayout(
        CCommonLayoutModifier *this,
        struct IUnknown *a2,
        struct IUnknown **a3)
{
  unsigned __int16 v6; // dx
  signed int UIFileFromResources; // ebx
  int v8; // esi
  DWORD v9; // edi
  unsigned int v10; // esi
  char *v11; // r14
  __int64 v12; // rdi
  const WCHAR *v13; // rbx
  PWSTR v14; // rax
  __int64 v15; // rcx
  WCHAR v16; // r11
  __int64 v17; // r10
  IStream *v18; // rsi
  _QWORD *v19; // rax
  void *v20; // rdi
  int v21; // ecx
  __int64 v23; // rcx
  __int64 v24; // rdx
  _WORD *v25; // rax
  WCHAR *v26; // rax
  WCHAR v27; // r8
  WCHAR *v28; // rcx
  LPCWSTR lpString; // [rsp+20h] [rbp-40h] BYREF
  int v30; // [rsp+28h] [rbp-38h] BYREF
  IStream *pstm; // [rsp+30h] [rbp-30h] BYREF
  __int64 v32; // [rsp+38h] [rbp-28h] BYREF
  ULARGE_INTEGER pui; // [rsp+40h] [rbp-20h] BYREF
  _QWORD *v34; // [rsp+48h] [rbp-18h]

  *a3 = 0LL;
  v30 = 1;
  v32 = 0LL;
  if ( ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
         &v32) >= 0 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v32 + 24LL))(v32, &v30);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v32 + 16LL))(v32);
  }
  v6 = 11;
  switch ( *((_DWORD *)this + 3) )
  {
    case 1:
      v6 = 12;
      break;
    case 2:
      v6 = 27;
      break;
    case 3:
      v6 = 28;
      break;
    case 4:
      v6 = 49;
      break;
    case 5:
      v6 = 46;
      break;
  }
  lpString = 0LL;
  UIFileFromResources = DUI_LoadUIFileFromResources(g_hinst, v6, (unsigned __int16 **)&lpString);
  if ( UIFileFromResources >= 0 )
  {
    v8 = lstrlenW(lpString);
    pstm = 0LL;
    UIFileFromResources = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, IStream **))a2->lpVtbl->QueryInterface)(
                            a2,
                            &GUID_0000000c_0000_0000_c000_000000000046,
                            &pstm);
    if ( UIFileFromResources >= 0 )
    {
      pui.QuadPart = 0LL;
      UIFileFromResources = IStream_Size(pstm, &pui);
      if ( UIFileFromResources >= 0 )
      {
        v9 = pui.LowPart >> 1;
        v10 = (pui.LowPart >> 1) + v8;
        v34 = 0LL;
        if ( is_mul_ok(v10, 2uLL) )
        {
          v11 = (char *)LocalAlloc(0x40u, 2LL * v10);
          UIFileFromResources = v11 == 0LL ? 0x8007000E : 0;
          if ( v11 )
          {
            v12 = v9 - 1;
            if ( (unsigned int)v12 >= v10 )
            {
              v12 = v10;
            }
            UIFileFromResources = IStream_Read(pstm, v11, 2 * v12);
            if ( UIFileFromResources >= 0 )
            {
              v13 = L"</duixml>";
              v14 = StrRStrIW((PCWSTR)v11, (PCWSTR)&v11[2 * v12], L"</duixml>");
              if ( v14 )
              {
                v15 = ((char *)v14 - v11) >> 1;
              }
              else
              {
                LODWORD(v15) = v12;
              }
              StringCchCopyW(
                (unsigned __int16 *)&v11[2 * (unsigned int)v15],
                v10 - (unsigned int)v15,
                (unsigned __int16 *)lpString);
              if ( v17 )
              {
                v23 = 2147483646LL;
                if ( v10 - 1 <= 0x7FFFFFFE )
                {
                  v24 = v10;
                  v25 = v11;
                  do
                  {
                    if ( *v25 == v16 )
                    {
                      break;
                    }
                    ++v25;
                    --v24;
                  }
                  while ( v24 );
                  if ( v24 )
                  {
                    v26 = (WCHAR *)&v11[2 * ((v10 - v24) & -(__int64)(v24 != 0))];
                    do
                    {
                      if ( !v23 )
                      {
                        break;
                      }
                      v27 = *v13;
                      if ( !*v13 )
                      {
                        break;
                      }
                      ++v13;
                      *v26++ = v27;
                      --v23;
                      --v24;
                    }
                    while ( v24 );
                    v28 = v26 - 1;
                    if ( v24 )
                    {
                      v28 = v26;
                    }
                    *v28 = v16;
                  }
                }
              }
              v18 = SHCreateMemStream((const BYTE *)v11, 2 * v10);
              if ( v18 )
              {
                v19 = operator new(0x20uLL);
                v20 = v19;
                v34 = v19;
                if ( v19 )
                {
                  v21 = v30;
                  *v19 = &CStreamWithLayoutType::`vftable'{for `IStream'};
                  v19[1] = &CStreamWithLayoutType::`vftable'{for `ILayoutType'};
                  *((_DWORD *)v19 + 4) = 1;
                  *((_DWORD *)v19 + 5) = v21;
                  v19[3] = v18;
                  ((void (__fastcall *)(IStream *))v18->lpVtbl->AddRef)(v18);
                  UIFileFromResources = QISearch(
                                          v20,
                                          &`CStreamWithLayoutType::QueryInterface'::`2'::qit,
                                          &GUID_00000000_0000_0000_c000_000000000046,
                                          (void **)a3);
                  CStreamWithLayoutType::Release((CStreamWithLayoutType *)v20);
                }
                else
                {
                  UIFileFromResources = -2147024882;
                }
                ((void (__fastcall *)(IStream *))v18->lpVtbl->Release)(v18);
              }
              else
              {
                UIFileFromResources = -2147024882;
              }
            }
            LocalFree(v11);
          }
        }
        else
        {
          UIFileFromResources = -2147024362;
        }
      }
      ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
    }
    LocalFree((HLOCAL)lpString);
  }
  return (unsigned int)UIFileFromResources;
}
