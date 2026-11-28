/*
 * XREFs of ?_InitializeHeaderStructure@OperationTileHeader@@AEAAJI@Z @ 0x1801E9DFC
 * Callers:
 *     ?UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3W4OperationTileUpdateHeaderFlags@@@Z @ 0x1800CAA90 (-UpdateHeader@OperationTileElement@@QEAAJW4OPERATION_TYPE@@W4OPERATION_MODE@@_KPEAUIShellItem@@3.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800DFFA0 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ?_InitializeTextOrCountHeaderPart@OperationTileHeader@@AEAAJPEBG_KHPEA_N@Z @ 0x1804B54D8 (-_InitializeTextOrCountHeaderPart@OperationTileHeader@@AEAAJPEBG_KHPEA_N@Z.c)
 *     ?_ResetHeaderDefinition@OperationTileHeader@@AEAAXXZ @ 0x1804B560C (-_ResetHeaderDefinition@OperationTileHeader@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OperationTileHeader::_InitializeHeaderStructure(OperationTileHeader *this, unsigned int a2)
{
  __int64 v3; // r8
  int v4; // r15d
  wchar_t *v5; // rbx
  OperationTileHeader *v6; // r15
  wchar_t *v7; // rsi
  wchar_t *v8; // rax
  wchar_t *v9; // r14
  unsigned __int64 v10; // rbp
  unsigned __int64 v11; // rdi
  unsigned __int64 v12; // rax
  unsigned __int64 v13; // r12
  const unsigned __int16 *v14; // rdx
  int v15; // r13d
  char v16; // di
  int v17; // eax
  wchar_t *v18; // rdx
  int v20; // [rsp+20h] [rbp-68h]
  bool v21; // [rsp+30h] [rbp-58h] BYREF
  OperationTileHeader *v22; // [rsp+38h] [rbp-50h]
  wchar_t *Str; // [rsp+40h] [rbp-48h] BYREF

  v22 = this;
  Str = 0LL;
  CoTaskMemFree(0LL);
  v4 = TResourceStringAllocCopyEx<unsigned short *>(
         g_hinst,
         a2,
         v3,
         (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
         v20,
         (char *)&Str);
  v5 = Str;
  if ( v4 < 0 )
    goto LABEL_27;
  v6 = v22;
  OperationTileHeader::_ResetHeaderDefinition(v22);
  v7 = wcsstr(v5, L"<src>");
  v8 = wcsstr(v5, L"<dst>");
  v9 = v8;
  v10 = -1LL;
  if ( v7 )
    v11 = v7 - v5;
  else
    v11 = -1LL;
  if ( v8 )
    v12 = v8 - v5;
  else
    v12 = -1LL;
  v13 = v11;
  if ( v11 >= v12 )
    v13 = v12;
  v21 = 0;
  v14 = v5;
  if ( !v7 )
  {
    v15 = 0;
    if ( !v9 )
      goto LABEL_25;
  }
  v4 = OperationTileHeader::_InitializeTextOrCountHeaderPart(v22, v5, v13, 0, &v21);
  if ( v4 < 0 )
    goto LABEL_27;
  v15 = 4;
  if ( v11 == v13 )
  {
    v16 = 1;
    v17 = 3;
  }
  else
  {
    v16 = 0;
    v17 = 4;
  }
  v6 = v22;
  *((_DWORD *)v22 + 66) = v17;
  v18 = v7;
  if ( !v16 )
    v18 = v9;
  v14 = v18 + 5;
  if ( !v7 || !v9 )
  {
    v15 = 2;
    goto LABEL_25;
  }
  if ( v16 )
    v7 = v9;
  v4 = OperationTileHeader::_InitializeTextOrCountHeaderPart(v6, v14, v7 - v14, 2, &v21);
  if ( v4 >= 0 )
  {
    v6 = v22;
    *((_DWORD *)v22 + 74) = (v16 != 0) + 3;
    v14 = v7 + 5;
    do
LABEL_25:
      ++v10;
    while ( v14[v10] );
    v4 = OperationTileHeader::_InitializeTextOrCountHeaderPart(v6, v14, v10, v15, &v21);
  }
LABEL_27:
  CoTaskMemFree(v5);
  return (unsigned int)v4;
}
