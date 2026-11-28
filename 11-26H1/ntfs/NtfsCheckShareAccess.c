/*
 * XREFs of NtfsCheckShareAccess @ 0x1401FA2A0
 * Callers:
 *     NtfsOpenAttributeCheck @ 0x14015C5C0 (NtfsOpenAttributeCheck.c)
 *     NtfsOpenAttribute @ 0x14015D170 (NtfsOpenAttribute.c)
 *     NtfsCheckExistingFile @ 0x14015EA80 (NtfsCheckExistingFile.c)
 *     NtfsFsdCreate @ 0x1401A58E0 (NtfsFsdCreate.c)
 *     NtfsCheckFileForDelete @ 0x1401B5010 (NtfsCheckFileForDelete.c)
 *     NtfsReCheckShareAccess @ 0x14022BBCC (NtfsReCheckShareAccess.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpiwdddddd_EtwWriteTransfer @ 0x14003897C (McTemplateU0ppwwpiwdddddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidwwddddddddddddd_EtwWriteTransfer @ 0x140038EF8 (McTemplateU0ppwwpidwwddddddddddddd_EtwWriteTransfer.c)
 *     McTemplateU0ppwwpidwdddddddddd_EtwWriteTransfer @ 0x140044BB8 (McTemplateU0ppwwpidwdddddddddd_EtwWriteTransfer.c)
 *     NtfsSyncLinkShareAccessInternal @ 0x140200A30 (NtfsSyncLinkShareAccessInternal.c)
 */

__int64 __fastcall NtfsCheckShareAccess(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        int a7)
{
  unsigned int v7; // edi
  _DWORD *v8; // r13
  int v9; // eax
  bool v10; // zf
  int v11; // r14d
  _DWORD *v12; // r12
  unsigned int v13; // ebp
  int v14; // eax
  __int64 v15; // r9
  __int64 v16; // rbx
  unsigned __int16 v17; // ax
  __int64 v18; // r11
  __int64 v19; // rdi
  unsigned __int16 v20; // r8
  __int64 v21; // rax
  unsigned int v22; // ecx
  char v23; // cl
  char v25; // [rsp+120h] [rbp+8h]
  char v26; // [rsp+128h] [rbp+10h]

  v26 = a2;
  v25 = a1;
  v7 = a2;
  v8 = 0LL;
  if ( (a4 & 3) != 0 && (a4 & 1) != 0 )
  {
    if ( !a6 )
    {
      if ( !a5 )
      {
        v10 = (a4 & 8) == 0;
LABEL_17:
        if ( !v10 )
          goto LABEL_18;
LABEL_9:
        v11 = a7;
        goto LABEL_10;
      }
      if ( !*(_WORD *)(a5 + 264) )
      {
        v9 = *(_DWORD *)(a5 + 256);
        if ( v9 == 128 )
          goto LABEL_18;
        if ( !v9 )
        {
          v10 = (*(_DWORD *)(a5 + 200) & 0x10) == 0;
          goto LABEL_17;
        }
      }
      if ( *(_DWORD *)(a5 + 256) != 160 )
        goto LABEL_9;
LABEL_18:
      LODWORD(a1) = a1 & 0xFFFEFFFF;
      v7 = a2 | 4;
      v25 = a1;
      v26 = a2 | 4;
      goto LABEL_9;
    }
  }
  else if ( !a6 )
  {
    goto LABEL_9;
  }
  v8 = (_DWORD *)(a6 + 36);
  if ( a5 )
  {
    if ( *(_WORD *)(a5 + 264) )
      goto LABEL_26;
    v14 = *(_DWORD *)(a5 + 256);
    if ( v14 == 128 )
      goto LABEL_9;
    if ( v14 )
    {
LABEL_26:
      if ( *(_DWORD *)(a5 + 256) == 160 )
        goto LABEL_9;
    }
    else if ( (*(_DWORD *)(a5 + 200) & 0x10) != 0 )
    {
      goto LABEL_9;
    }
  }
  else if ( (a4 & 8) != 0 )
  {
    goto LABEL_9;
  }
  v11 = a7 | 0x80;
  if ( (a4 & 4) == 0 )
    v11 = a7 | 0xC0;
LABEL_10:
  v12 = (_DWORD *)(a5 + 228);
  if ( !a5 )
    v12 = 0LL;
  v13 = IoCheckLinkShareAccess(a1, v7, a3, v12, v8, v11);
  if ( v13 == -1073741757 )
  {
    if ( a5 )
    {
      if ( a6 )
      {
        if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
        {
          v18 = *(_QWORD *)(a5 + 192);
          v19 = *(_QWORD *)(v18 + 248);
          v20 = *(_WORD *)(v19 + 6);
          if ( v20 > 0x40u || (v20 & 1) != 0 )
            v20 = 0;
          v21 = *(_QWORD *)(a6 + 192);
          v22 = *(unsigned __int8 *)(v21 + 64);
          McTemplateU0ppwwpidwwddddddddddddd_EtwWriteTransfer(
            v22 >> 1,
            *(unsigned __int16 *)(a5 + 264) >> 1,
            (__int64)KeGetCurrentThread(),
            v18,
            *(_WORD *)(v18 + 7872) >> 1,
            *(_QWORD *)(v18 + 7880),
            v20 >> 1,
            v19 + 32,
            *(_QWORD *)(a5 + 184),
            *(_QWORD *)(*(_QWORD *)(a5 + 184) + 8LL),
            *(_DWORD *)(a5 + 256),
            *(_WORD *)(a5 + 264) >> 1,
            *(_QWORD *)(a5 + 272),
            v22 >> 1,
            v21 + 66,
            v25,
            v26,
            v11,
            *v12,
            v12[1],
            v12[2],
            v12[3],
            v12[4],
            v12[5],
            v12[6],
            *v8,
            v8[1],
            v8[2]);
        }
      }
      else if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
      {
        v15 = *(_QWORD *)(a5 + 192);
        v16 = *(_QWORD *)(v15 + 248);
        v17 = *(_WORD *)(v16 + 6);
        if ( v17 > 0x40u || (v17 & 1) != 0 )
          v17 = 0;
        McTemplateU0ppwwpidwdddddddddd_EtwWriteTransfer(
          *(unsigned __int16 *)(a5 + 264) >> 1,
          v17 >> 1,
          (__int64)KeGetCurrentThread(),
          v15,
          *(_WORD *)(v15 + 7872) >> 1,
          *(_QWORD *)(v15 + 7880),
          v17 >> 1,
          v16 + 32,
          *(_QWORD *)(a5 + 184),
          *(_QWORD *)(*(_QWORD *)(a5 + 184) + 8LL),
          *(_DWORD *)(a5 + 256),
          *(_WORD *)(a5 + 264) >> 1,
          *(_QWORD *)(a5 + 272),
          v25,
          v7,
          v11,
          *v12,
          v12[1],
          v12[2],
          v12[3],
          v12[4],
          v12[5],
          v12[6]);
      }
    }
    else if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
    {
      McTemplateU0ppwwpiwdddddd_EtwWriteTransfer(
        *(unsigned __int8 *)(*(_QWORD *)(a6 + 192) + 64LL) >> 1,
        *(_QWORD *)(a6 + 192) + 66LL,
        KeGetCurrentThread());
    }
  }
  if ( v8 )
  {
    v23 = *(_BYTE *)(*(_QWORD *)(a6 + 192) + 65LL) & 3;
    if ( (v23 == 2 || v23 == 1) && (v11 & 1) != 0 )
      NtfsSyncLinkShareAccessInternal(a6, *(_QWORD *)(a6 + 48), 0LL);
  }
  if ( NtfsStatusDebugFlags
    && v13
    && v13 != 294
    && v13 - 298 > 1
    && v13 < 0xFFFFFFED
    && v13 != -1073741802
    && v13 + 2147483643 > 1
    && v13 != -1073741807
    && v13 != 259
    && v13 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v13, 0xA67B9u);
  }
  return v13;
}
