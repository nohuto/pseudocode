/*
 * XREFs of CreateSingleIconImageList @ 0x180133B20
 * Callers:
 *     SHStampIcon @ 0x18013324C (SHStampIcon.c)
 *     ?Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z @ 0x1801336C0 (-Draw@CIconOverlayAdorner@@UEAAJPEAUHDC__@@@Z.c)
 * Callees:
 *     DelayLoadCC @ 0x1800C4A84 (DelayLoadCC.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateSingleIconImageList(__int64 a1, unsigned __int64 a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v6; // ebx
  unsigned __int64 v8; // rbp
  FARPROC ProcAddress; // rax
  int v10; // edi
  __int64 v11; // rax
  HMODULE v13; // rcx
  __int64 v14; // [rsp+40h] [rbp-58h] BYREF
  int v15; // [rsp+48h] [rbp-50h] BYREF

  v6 = a2;
  v8 = HIDWORD(a2);
  *a4 = 0LL;
  v14 = 0LL;
  v15 = -1;
  ProcAddress = (FARPROC)qword_180724270;
  if ( qword_180724270 == -1 )
  {
    v13 = g_hinstCC;
    if ( g_hinstCC || (DelayLoadCC(), (v13 = g_hinstCC) != 0LL) )
      ProcAddress = GetProcAddress(v13, "ImageList_CoCreateInstance");
    else
      ProcAddress = 0LL;
    qword_180724270 = (__int64)ProcAddress;
  }
  if ( ProcAddress )
  {
    v10 = ((__int64 (__fastcall *)(GUID *, _QWORD, GUID *, __int64 *))ProcAddress)(
            &CLSID_ImageList,
            0LL,
            &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,
            &v14);
    if ( v10 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, int, int))(*(_QWORD *)v14 + 328LL))(
              v14,
              v6,
              (unsigned int)v8,
              a3,
              1,
              1);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, int *))(*(_QWORD *)v14 + 32LL))(
                v14,
                0xFFFFFFFFLL,
                a1,
                &v15);
        if ( v10 >= 0 )
        {
          v11 = v14;
          v14 = 0LL;
          *a4 = v11;
        }
      }
    }
  }
  else
  {
    v10 = -2147467259;
  }
  if ( v14 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  return (unsigned int)v10;
}
