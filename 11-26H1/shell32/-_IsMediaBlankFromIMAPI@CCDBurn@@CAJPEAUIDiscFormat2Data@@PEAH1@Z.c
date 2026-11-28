/*
 * XREFs of ?_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z @ 0x1802CD090
 * Callers:
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z @ 0x1802C82A0 (-_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z.c)
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z @ 0x1802CF840 (-_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     WPP_SF_Ddd @ 0x1802D151C (WPP_SF_Ddd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCDBurn::_IsMediaBlankFromIMAPI(struct IDiscFormat2Data *a1, int *a2, int *a3)
{
  struct IDiscFormat2DataVtbl *lpVtbl; // rax
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // r8
  struct IDiscFormat2DataVtbl *v10; // rax
  bool v11; // zf
  _WORD v13[2]; // [rsp+30h] [rbp-38h] BYREF
  __int16 v14; // [rsp+34h] [rbp-34h] BYREF

  *a2 = 0;
  *a3 = 0;
  lpVtbl = a1->lpVtbl;
  v13[0] = 0;
  v8 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, _WORD *))lpVtbl->get_MediaPhysicallyBlank)(a1, v13);
  if ( v8 >= 0 )
  {
    v10 = a1->lpVtbl;
    v14 = 0;
    v8 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, __int16 *))v10->get_MediaHeuristicallyBlank)(a1, &v14);
    if ( v8 >= 0 )
    {
      v11 = v14 == 0;
      *a2 = v13[0] != 0;
      *a3 = !v11;
    }
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    WPP_SF_Ddd(*((_QWORD *)WPP_GLOBAL_Control + 2), v7, v9, (unsigned int)v8, *a2, *a3);
  return (unsigned int)v8;
}
