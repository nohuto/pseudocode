/*
 * XREFs of ?FormatCallback@CUdfFormatter@@AEAAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1803CAF2C
 * Callers:
 *     ?s_FormatCallback@CUdfFormatter@@CAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z @ 0x1803CBAF0 (-s_FormatCallback@CUdfFormatter@@CAEW4_FMIFS_PACKET_TYPE@@KPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?HandleFormatCallbackErrorPackets@CFormatEngine@@QEAAHW4_FMIFS_PACKET_TYPE@@PEAHPEAI@Z @ 0x1802D52CC (-HandleFormatCallbackErrorPackets@CFormatEngine@@QEAAHW4_FMIFS_PACKET_TYPE@@PEAHPEAI@Z.c)
 *     ?HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z @ 0x1802D539C (-HandleFormatCallbackLongTimeFormatPacket@CFormatEngine@@QEAAHPEBG@Z.c)
 *     ?ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z @ 0x1802D6AB4 (-ShowFormatErrorMessage@CFormatEngine@@QEAAXW4_FMIFS_PACKET_TYPE@@IPEBG@Z.c)
 *     ?Show@CHardwareFailureDialog@@QEAAHPEAUHWND__@@I@Z @ 0x1803CB334 (-Show@CHardwareFailureDialog@@QEAAHPEAUHWND__@@I@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CUdfFormatter::FormatCallback(int *a1, int a2, __int64 a3, _BYTE *a4)
{
  _DWORD *v7; // rcx
  const unsigned __int16 *v8; // rdx
  int v9; // esi
  CHardwareFailureDialog *v10; // rdi
  __int64 v11; // rax
  __int64 v12; // r8
  unsigned int v14; // [rsp+40h] [rbp-38h] BYREF
  int v15; // [rsp+44h] [rbp-34h] BYREF
  int v16; // [rsp+48h] [rbp-30h] BYREF

  v16 = 0;
  if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)a1 + 2) + 104LL))(*((_QWORD *)a1 + 2), &v16) >= 0
    && v16 == 3 )
  {
    *(_DWORD *)(*((_QWORD *)a1 + 1) + 120LL) = 1;
  }
  v7 = (_DWORD *)*((_QWORD *)a1 + 1);
  v15 = 0;
  v14 = 0;
  v9 = CFormatEngine::HandleFormatCallbackErrorPackets(v7, a2, &v15, (int *)&v14);
  if ( v9 )
  {
    if ( v15 )
    {
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 2) + 80LL))(*((_QWORD *)a1 + 2));
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 2) + 48LL))(*((_QWORD *)a1 + 2), 8LL);
      if ( a2 == 31 )
      {
        v10 = (CHardwareFailureDialog *)operator new(1uLL);
        if ( v10 )
        {
          a1[1] = CHardwareFailureDialog::Show(v10, (HWND)CUdfFormatter::s_rghwndCurrentWindowForDrives[*a1], v14) == 6;
          operator delete(v10, (const struct std::nothrow_t *)1);
        }
      }
      else
      {
        CFormatEngine::ShowFormatErrorMessage(*((_QWORD *)a1 + 1), a2, v14, (const WCHAR *)0xC3C6);
      }
      (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)a1 + 2) + 48LL))(*((_QWORD *)a1 + 2), 1LL);
      (*(void (__fastcall **)(_QWORD))(**((_QWORD **)a1 + 2) + 88LL))(*((_QWORD *)a1 + 2));
    }
  }
  else
  {
    v11 = *((_QWORD *)a1 + 1);
    v12 = *(_QWORD *)(v11 + 688);
    if ( a2 )
    {
      if ( a2 == 11 )
      {
        *(_DWORD *)(v11 + 116) = 0;
        *(_DWORD *)(*((_QWORD *)a1 + 1) + 124LL) = (unsigned __int8)*a4;
        if ( *a4 )
        {
          if ( !*(_DWORD *)(*((_QWORD *)a1 + 1) + 128LL) )
            (*(void (__fastcall **)(_QWORD, __int64, __int64, __int64, __int64, __int64, __int64))(**((_QWORD **)a1 + 2)
                                                                                                 + 56LL))(
              *((_QWORD *)a1 + 2),
              100LL,
              100LL,
              v12,
              v12,
              1LL,
              1LL);
        }
        else
        {
          v9 = 1;
        }
      }
      else if ( a2 == 30 )
      {
        v9 = !CFormatEngine::HandleFormatCallbackLongTimeFormatPacket(*((HWND **)a1 + 1), v8);
      }
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64, unsigned __int64, __int64, _QWORD, __int64))(**((_QWORD **)a1 + 2)
                                                                                                  + 56LL))(
        *((_QWORD *)a1 + 2),
        *(unsigned int *)a4,
        100LL,
        v12 * (unsigned __int64)*(unsigned int *)a4 / 0x64,
        v12,
        0LL,
        1LL);
    }
  }
  return v9 == 0;
}
