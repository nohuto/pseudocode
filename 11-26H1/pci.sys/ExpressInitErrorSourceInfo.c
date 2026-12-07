/*
 * XREFs of ExpressInitErrorSourceInfo
 * Callers:
 *     ExpressProcessExtendedPortCapabilities
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpressInitErrorSourceInfo(int *a1)
{
  int v1; // eax
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  int v9; // ecx
  __int64 v10; // rcx
  int v11; // eax
  bool v12; // zf
  __int64 result; // rax

  v1 = PciWHEARecordPreallocationCount;
  *(int *)((char *)a1 + 1586) = 0;
  *(int *)((char *)a1 + 1550) = 972;
  *(int *)((char *)a1 + 1554) = 10;
  *(int *)((char *)a1 + 1558) = 4;
  *(int *)((char *)a1 + 1562) = 1;
  *(int *)((char *)a1 + 1570) = v1;
  *(_QWORD *)((char *)a1 + 1574) = 13LL;
  *(int *)((char *)a1 + 1566) = 208;
  v3 = *a1;
  if ( !v3 )
  {
    goto LABEL_9;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    goto LABEL_9;
  }
  v5 = v4 - 3;
  if ( !v5 )
  {
    goto LABEL_17;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    goto LABEL_9;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    goto LABEL_9;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
    {
      if ( v9 != 2 )
      {
LABEL_9:
        v10 = *((_QWORD *)a1 + 1);
        *((_WORD *)a1 + 796) = 1;
        *(int *)((char *)a1 + 1594) = *(_DWORD *)(v10 + 32);
        v11 = *(_DWORD *)(v10 + 36);
        *(int *)((char *)a1 + 1606) = 0;
        v12 = (a1[12] & 0x8000) == 0;
        *(int *)((char *)a1 + 1598) = v11;
        if ( v12 )
        {
          *(int *)((char *)a1 + 1606) = 0x100000;
        }
        result = 7LL;
        *((_WORD *)a1 + 795) = 7;
LABEL_12:
        *((_WORD *)a1 + 801) = 7;
        goto LABEL_13;
      }
LABEL_17:
      *((_WORD *)a1 + 796) = 1;
      *(int *)((char *)a1 + 1594) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 32LL);
      *(int *)((char *)a1 + 1598) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 36LL);
      *(int *)((char *)a1 + 1606) = 0;
      if ( (a1[12] & 0x8000) == 0 )
      {
        *(int *)((char *)a1 + 1606) = 0x100000;
      }
      result = 7LL;
      *((_WORD *)a1 + 795) = 6;
      *(int *)((char *)a1 + 1622) = 7;
      goto LABEL_12;
    }
  }
  *((_WORD *)a1 + 796) = 1;
  *(int *)((char *)a1 + 1594) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 32LL);
  result = *((_QWORD *)a1 + 1);
  *(int *)((char *)a1 + 1598) = *(_DWORD *)(result + 36);
  *(int *)((char *)a1 + 1606) = 0;
  if ( (a1[12] & 0x8000) == 0 )
  {
    *(int *)((char *)a1 + 1606) = 0x100000;
  }
  *((_WORD *)a1 + 801) = 7;
  *(int *)((char *)a1 + 1622) = 6056;
  *(_QWORD *)((char *)a1 + 1626) = 4928LL;
  *((_WORD *)a1 + 795) = 8;
LABEL_13:
  *(int *)((char *)a1 + 1618) = 0;
  *(_QWORD *)((char *)a1 + 1610) = 401425LL;
  return result;
}
