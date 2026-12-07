/*
 * XREFs of ?_IsMediaBlankFromIMAPI@CCDBurn@@CAJPEAUIDiscFormat2Data@@PEAH1@Z
 * Callers:
 *     ?_CreateFilesystemImage@CCDBurn@@AEAAJPEAUIDiscFormat2Data@@JPEAPEAUIFileSystemImage@@@Z
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     WPP_SF_Ddd
 */

__int64 __fastcall CCDBurn::_IsMediaBlankFromIMAPI(struct IDiscFormat2Data *a1, int *a2, int *a3)
{
  struct IDiscFormat2DataVtbl *lpVtbl; // rax
  __int64 v7; // rdx
  int v8; // ebx
  __int64 v9; // r8
  struct IDiscFormat2DataVtbl *v10; // rax
  bool v11; // zf
  int v13; // [rsp+20h] [rbp-48h]
  int v14; // [rsp+28h] [rbp-40h]
  _WORD v15[2]; // [rsp+30h] [rbp-38h] BYREF
  __int16 v16; // [rsp+34h] [rbp-34h] BYREF

  *a2 = 0;
  *a3 = 0;
  lpVtbl = a1->lpVtbl;
  v15[0] = 0;
  v8 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, _WORD *))lpVtbl->get_MediaPhysicallyBlank)(a1, v15);
  if ( v8 >= 0 )
  {
    v10 = a1->lpVtbl;
    v16 = 0;
    v8 = ((__int64 (__fastcall *)(struct IDiscFormat2Data *, __int16 *))v10->get_MediaHeuristicallyBlank)(a1, &v16);
    if ( v8 >= 0 )
    {
      v11 = v16 == 0;
      *a2 = v15[0] != 0;
      *a3 = !v11;
    }
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    v14 = *a3;
    v13 = *a2;
    WPP_SF_Ddd(*((_QWORD *)WPP_GLOBAL_Control + 2), v7, v9, v8, v13, v14);
  }
  return (unsigned int)v8;
}
