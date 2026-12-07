/*
 * XREFs of WmipParseSysIdTable
 * Callers:
 *     WmipGetSysIds
 * Callees:
 *     MmMapIoSpaceEx
 *     MmUnmapIoSpace
 *     RtlCompareMemory
 */

__int64 __fastcall WmipParseSysIdTable(
        PHYSICAL_ADDRESS a1,
        unsigned int a2,
        _OWORD *a3,
        unsigned int *a4,
        _QWORD *a5,
        unsigned int *a6)
{
  unsigned int v6; // edi
  unsigned int v8; // r15d
  char *v10; // rax
  unsigned int v11; // edx
  unsigned int v12; // r14d
  unsigned int v13; // ebp
  unsigned int v15; // ebx
  char *v16; // rsi
  unsigned int v17; // eax
  unsigned int v18; // ecx
  __int64 v19; // r15
  int v20; // r8d
  char v21; // dl
  __int64 v22; // rcx
  unsigned int v24; // [rsp+20h] [rbp-58h]
  unsigned int v25; // [rsp+24h] [rbp-54h]
  unsigned int v26; // [rsp+28h] [rbp-50h]
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-48h]
  PVOID BaseAddress; // [rsp+38h] [rbp-40h]

  v6 = 25 * a2;
  v8 = a2;
  NumberOfBytes = 25 * a2;
  v10 = (char *)MmMapIoSpaceEx(a1, NumberOfBytes, 4u);
  BaseAddress = v10;
  if ( v10 )
  {
    v11 = *a4;
    v12 = 0;
    v13 = 0;
    v15 = 0;
    v16 = v10;
    v25 = v11;
    v17 = 0;
    v18 = *a6;
    v24 = *a6;
    while ( 1 )
    {
      v26 = v17;
      if ( v17 >= v8 )
      {
        break;
      }
      if ( v6 < 0xA )
      {
        goto LABEL_27;
      }
      v19 = *(unsigned __int16 *)(v16 + 7);
      if ( RtlCompareMemory(v16, "_UUID_", 6uLL) == 6 && (_WORD)v19 == 25 )
      {
        v20 = 1;
      }
      else
      {
        if ( RtlCompareMemory(v16, "_1394_", 6uLL) != 6 || (_WORD)v19 != 17 )
        {
LABEL_25:
          v18 = v24;
LABEL_26:
          v11 = v25;
LABEL_27:
          v15 = -1073741823;
          break;
        }
        v20 = 2;
      }
      if ( v6 < (unsigned int)v19 )
      {
        goto LABEL_25;
      }
      v21 = 0;
      v22 = 0LL;
      do
      {
        v21 += v16[v22];
        v22 = (unsigned int)(v22 + 1);
      }
      while ( (unsigned int)v22 < (unsigned int)v19 );
      if ( v21 )
      {
        goto LABEL_25;
      }
      if ( v20 == 1 )
      {
        v11 = v25;
        v18 = v24;
        if ( v6 < 0x19 )
        {
          goto LABEL_27;
        }
        ++v12;
        if ( a3 )
        {
          if ( v25 >= v12 )
          {
            *a3++ = *(_OWORD *)(v16 + 9);
          }
        }
      }
      else
      {
        v18 = v24;
        if ( v6 < 0x11 )
        {
          goto LABEL_26;
        }
        v11 = v25;
        ++v13;
        if ( a5 && v24 >= v13 )
        {
          *a5++ = *(_QWORD *)(v16 + 9);
        }
      }
      v16 += v19;
      v6 -= v19;
      v8 = a2;
      v17 = v26 + 1;
    }
    *a4 = v12;
    *a6 = v13;
    if ( a3 && v11 < v12 || a5 && v18 < v13 )
    {
      v15 = -1073741789;
    }
    MmUnmapIoSpace(BaseAddress, NumberOfBytes);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v15;
}
