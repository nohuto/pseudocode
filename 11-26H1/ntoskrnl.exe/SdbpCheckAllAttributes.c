/*
 * XREFs of SdbpCheckAllAttributes
 * Callers:
 *     SdbpCheckMatchingFiles
 *     SdbpCheckMatchingWildcardFiles
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     AslAlloc
 *     AslFileAllocAndGetAttributes
 *     AslFileFreeAttributes
 *     AslFree
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 *     SdbGetStringTagPtr
 *     SdbpCheckAttribute
 *     SdbpUmaInit_PCWSTR
 *     SdbReadDWORDTag
 *     SdbReadQWORDTag
 *     SdbReadWORDTag
 */

__int64 __fastcall SdbpCheckAllAttributes(BOOL *a1, __int64 a2, _RTL_RUN_ONCE *a3, unsigned int a4, __int64 a5)
{
  unsigned int v6; // ebx
  _RTL_RUN_ONCE *v7; // r14
  BOOL v8; // esi
  void *v9; // rdi
  int Attributes; // ebx
  _DWORD *v12; // r13
  unsigned int i; // eax
  unsigned __int16 v14; // r15
  unsigned int FirstTag; // ebx
  __int64 v16; // rcx
  unsigned __int16 *StringTagPtr; // rax
  unsigned __int16 *p_WORDTag; // r14
  __int64 v19; // r15
  unsigned int v20; // r15d
  __int64 v21; // rsi
  __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int16 v24; // bx
  __int64 v25; // rcx
  __int16 WORDTag; // [rsp+30h] [rbp-38h] BYREF
  int DWORDTag; // [rsp+34h] [rbp-34h] BYREF
  BOOL v28; // [rsp+38h] [rbp-30h] BYREF
  int v29; // [rsp+3Ch] [rbp-2Ch]
  __int64 QWORDTag; // [rsp+40h] [rbp-28h] BYREF
  __int64 v31; // [rsp+48h] [rbp-20h]
  __int128 v32; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v37; // [rsp+D0h] [rbp+68h]

  DWORDTag = 0;
  QWORDTag = 0LL;
  v6 = a4;
  *a1 = 0;
  v7 = a3;
  WORDTag = 0;
  v8 = 1;
  v28 = 1;
  v32 = 0LL;
  if ( !a5 )
  {
    goto LABEL_4;
  }
  if ( *(_DWORD *)(a5 + 80) )
  {
    if ( !*(_QWORD *)(a5 + 32) )
    {
LABEL_4:
      v9 = (void *)v32;
      Attributes = 0;
      goto LABEL_5;
    }
  }
  else if ( !*(_QWORD *)(a5 + 8) )
  {
    goto LABEL_4;
  }
  v9 = (void *)v32;
  v12 = AslAlloc((__int64)a1, 0x480uLL);
  if ( v12 )
  {
    for ( i = 0; ; i = v37 + 1 )
    {
      v37 = i;
      if ( i >= 0x29 )
      {
        break;
      }
      v31 = (int)i;
      v14 = *((_WORD *)&g_rgAttributeTags + 4 * (int)i);
      v29 = v14;
      FirstTag = SdbFindFirstTag((__int64)v7, v6, v14);
      if ( FirstTag )
      {
        v16 = v14 & 0xF000;
        switch ( (_DWORD)v16 )
        {
          case 0x3000:
            WORDTag = SdbReadWORDTag((__int64)v7, FirstTag, 0);
            p_WORDTag = (unsigned __int16 *)&WORDTag;
            v20 = 2;
            break;
          case 0x4000:
            DWORDTag = SdbReadDWORDTag((__int64)v7, FirstTag, 0);
            p_WORDTag = (unsigned __int16 *)&DWORDTag;
            v20 = 4;
            break;
          case 0x5000:
            QWORDTag = SdbReadQWORDTag((__int64)v7, FirstTag, 0LL);
            p_WORDTag = (unsigned __int16 *)&QWORDTag;
            v20 = 8;
            break;
          case 0x6000:
            if ( v9 && v9 != *((void **)&v32 + 1) )
            {
              AslFree(v16, v9);
            }
            v32 = 0LL;
            StringTagPtr = (unsigned __int16 *)SdbGetStringTagPtr(v7, FirstTag);
            SdbpUmaInit_PCWSTR(StringTagPtr, (unsigned __int16 **)&v32);
            v9 = (void *)v32;
            p_WORDTag = (unsigned __int16 *)v32;
            if ( !(_QWORD)v32 && *((_QWORD *)&v32 + 1) )
            {
              Attributes = -1073741801;
              goto LABEL_45;
            }
            v19 = -1LL;
            do
            {
              ++v19;
            }
            while ( *(_WORD *)(v32 + 2 * v19) );
            v20 = 2 * v19 + 2;
            break;
          default:
            p_WORDTag = 0LL;
            v20 = 0;
            break;
        }
        v21 = v31;
        Attributes = AslFileAllocAndGetAttributes(
                       (__int64)v12,
                       a5,
                       1LL << *((_DWORD *)&g_rgAttributeTags + 2 * v31 + 1));
        v22 = *((int *)&g_rgAttributeTags + 2 * v21 + 1);
        if ( Attributes < 0 )
        {
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpCheckAllAttributes",
            503LL,
            (__int64)"Failed to get attribute %d [%x]",
            v22,
            Attributes);
          goto LABEL_45;
        }
        v23 = (__int64)&v12[8 * v22];
        if ( (*(_DWORD *)(v23 + 24) & 1) == 0 )
        {
          goto LABEL_44;
        }
        v24 = v29;
        if ( !(unsigned int)SdbpCheckAttribute(&v28, v29, p_WORDTag, v20, v23) )
        {
          Attributes = -1073741595;
          AslLogCallPrintf(
            1LL,
            (__int64)"SdbpCheckAllAttributes",
            526LL,
            (__int64)"SdbpCheckAttribute failed [%x]",
            -1073741595);
          goto LABEL_45;
        }
        v8 = v28;
        if ( *(_QWORD *)(a2 + 1752) )
        {
          guard_dispatch_icall_no_overrides(v24, p_WORDTag, v20, v28);
        }
        if ( !v8 )
        {
          break;
        }
        v7 = a3;
      }
      v6 = a4;
    }
    *a1 = v8;
LABEL_44:
    Attributes = 0;
LABEL_45:
    AslFileFreeAttributes(v12);
    AslFree(v25, v12);
  }
  else
  {
    Attributes = -1073741801;
  }
LABEL_5:
  if ( v9 && v9 != *((void **)&v32 + 1) )
  {
    AslFree((__int64)a1, v9);
  }
  return (unsigned int)Attributes;
}
