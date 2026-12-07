/*
 * XREFs of MiAddPhysicalMemoryChunks
 * Callers:
 *     MiCreatePartitionPages
 *     MiHotAddBootDescriptor
 *     MmAddPhysicalMemory
 * Callees:
 *     IoUpdateDumpPhysicalRanges
 *     MiAddPhysicalMemory
 *     MiGetAvailablePagesExcludeSlists
 *     MiGetClosestImplicitNode
 *     MiGetLargestPageIndex
 *     MiNodeAvailablePages
 *     MiNodeLargeFreeZeroPages2
 *     MiPageToNode
 *     MiRestrictRangeToNode
 */

__int64 __fastcall MiAddPhysicalMemoryChunks(
        ULONG_PTR *a1,
        unsigned __int64 *a2,
        unsigned __int64 *a3,
        ULONG_PTR a4,
        int a5,
        int a6)
{
  int v6; // esi
  __int64 v8; // r10
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  __int64 result; // rax
  int v12; // r14d
  __int64 v13; // rdi
  int v14; // r15d
  int v15; // r13d
  int v16; // r12d
  ULONG_PTR v17; // r14
  int v18; // eax
  int ClosestImplicitNode; // r10d
  int v20; // r8d
  int v21; // r9d
  unsigned __int64 v22; // rcx
  ULONG_PTR v23; // r8
  ULONG_PTR v24; // rcx
  ULONG_PTR v25; // r9
  __int64 v26; // r12
  __int64 i; // r13
  unsigned __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rax
  unsigned __int64 v31; // rcx
  __int64 AvailablePagesExcludeSlists; // rax
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rdx
  __int64 v35; // r12
  unsigned __int64 v36; // rdx
  int v37; // ecx
  __int16 v38; // ax
  int v39; // ecx
  unsigned int v40; // r12d
  __int16 v41; // ax
  ULONG_PTR BugCheckParameter2; // [rsp+30h] [rbp-48h]
  unsigned int v43; // [rsp+38h] [rbp-40h]
  ULONG_PTR v44; // [rsp+40h] [rbp-38h]
  unsigned __int64 v45; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int64 v46; // [rsp+50h] [rbp-28h] BYREF
  ULONG_PTR v47; // [rsp+58h] [rbp-20h]
  __int64 v48; // [rsp+60h] [rbp-18h]
  int v49; // [rsp+C0h] [rbp+48h]
  int v50; // [rsp+C8h] [rbp+50h]
  int v53; // [rsp+E0h] [rbp+68h]

  v49 = (int)a1;
  v6 = a5;
  if ( a4 )
  {
    v6 = a5 | 0x100000;
    v8 = a4;
    if ( a4 != 0x40000 )
    {
      v8 = 512LL;
    }
    v43 = a4 != 0x40000;
  }
  else
  {
    v8 = 512LL;
    v43 = 1;
  }
  v9 = *a3;
  v46 = *a2;
  v45 = v9;
  v44 = v8;
  if ( (v6 & 0x8000) != 0 )
  {
    v6 |= 0x103000u;
    v10 = v9 & 0xFFFFFFFFFFFFF000uLL;
    while ( 1 )
    {
      v45 = v10;
      result = MiAddPhysicalMemory((_DWORD)a1, (unsigned int)&v46, (unsigned int)&v45, v6, 0LL);
      v12 = result;
      if ( (int)result >= 0 )
      {
        break;
      }
      if ( (v6 & 0x2000) == 0 )
      {
        *a3 = 0LL;
        return result;
      }
      LODWORD(a1) = v49;
      v6 &= ~0x2000u;
    }
    *a3 = v45;
    goto LABEL_125;
  }
  v53 = 6144;
  v47 = 0LL;
  v13 = 0LL;
  if ( a1 != &MiSystemPartition || (v6 & 0x40) != 0 )
  {
    v50 = 0;
    v14 = 2;
  }
  else
  {
    v50 = 1;
    v14 = 0;
  }
  v15 = 0;
  v48 = ~(v8 - 1);
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        v16 = v14;
        while ( 1 )
        {
          BugCheckParameter2 = v46 >> 12;
          v17 = MiRestrictRangeToNode(v46 >> 12, v45 >> 12);
          if ( v17 < a4 )
          {
            v15 = -1073741800;
            goto LABEL_122;
          }
          if ( BugCheckParameter2 < 0x100000 && v17 + BugCheckParameter2 > 0x100000 )
          {
            v17 = 0x100000 - BugCheckParameter2;
          }
          v18 = MiPageToNode(BugCheckParameter2);
          ClosestImplicitNode = MiGetClosestImplicitNode(v18 + 1);
          if ( v15 < 0 )
          {
            v23 = v44;
            if ( v47 <= v44 )
            {
              v17 = v47;
            }
            else if ( v50 )
            {
              v17 = v44;
            }
            else
            {
              v17 = v48 & (v47 >> 1);
              if ( v17 < v44 )
              {
                v17 = v44;
              }
            }
            switch ( v16 )
            {
              case 0:
                v25 = BugCheckParameter2;
                if ( v47 <= v44 )
                {
                  v14 = (BugCheckParameter2 < 0x100000) + 1;
                }
                else
                {
                  v14 = 0;
                }
                goto LABEL_46;
              case 1:
                v14 = 2 - (v44 < v47);
                break;
              case 2:
                v25 = BugCheckParameter2;
                if ( v50 )
                {
                  v14 = 3;
                }
                else
                {
                  v14 = v44 < v47 ? 2 : 4;
                }
                goto LABEL_46;
              default:
                if ( v16 != 3 )
                {
                  if ( v16 != 4 )
                  {
                    break;
                  }
                  if ( v47 <= v44 )
                  {
                    goto LABEL_122;
                  }
                }
                v14 = 4;
                break;
            }
            v25 = BugCheckParameter2;
            goto LABEL_46;
          }
          v20 = 0;
          v21 = 1;
          if ( !v50 )
          {
            v20 = v16;
          }
          while ( 1 )
          {
            v14 = v20;
            v22 = MiPageSizes[v21];
            if ( BugCheckParameter2 % v22 )
            {
              break;
            }
            if ( v17 < v22 || (v17 &= ~(v22 - 1), !v21) )
            {
              v23 = v44;
              v25 = BugCheckParameter2;
              goto LABEL_46;
            }
            --v21;
          }
          v23 = v44;
          v24 = v22 - BugCheckParameter2 % v22;
          v25 = BugCheckParameter2;
          if ( v17 > v24 )
          {
            v17 = v24;
          }
LABEL_46:
          v26 = 1LL;
          for ( i = 0LL; (unsigned int)i <= 1; i = (unsigned int)(i + 1) )
          {
            v28 = MiPageSizes[i];
            if ( !(v25 % v28) && !(v17 % v28) )
            {
              v26 = MiPageSizes[i];
              break;
            }
          }
          v6 &= 0xFFFFA7FF;
          if ( v17 < v23 )
          {
            goto LABEL_96;
          }
          v29 = 56320LL * (unsigned int)(ClosestImplicitNode - 1);
          v30 = v29 + qword_140E38090;
          v45 = v29 + qword_140E38090;
          switch ( v14 )
          {
            case 0:
              v31 = MiNodeLargeFreeZeroPages2(v29 + qword_140E38090, 0);
              if ( v31 )
              {
                goto LABEL_80;
              }
              if ( v17 + BugCheckParameter2 > 0x100000 && v17 > v44 )
              {
                LODWORD(i) = v43;
                v17 = v44;
                v26 = v44;
              }
              v30 = v45;
              v14 = 1;
LABEL_71:
              AvailablePagesExcludeSlists = MiNodeLargeFreeZeroPages2(v30, 1);
              v23 = v44;
              goto LABEL_78;
            case 3:
              goto LABEL_94;
            case 1:
              goto LABEL_71;
          }
          if ( v50 )
          {
            goto LABEL_94;
          }
          if ( v14 != 2 )
          {
            break;
          }
          v31 = MiNodeAvailablePages(v29 + qword_140E38090);
          if ( v31 >= 6 )
          {
            v23 = v44;
            goto LABEL_79;
          }
          v33 = 0LL;
          v16 = 4;
          v15 = 0;
LABEL_111:
          v46 += v33;
          v13 += v33;
          v45 = v9 - v13;
          if ( v9 == v13 )
          {
            goto LABEL_122;
          }
        }
        AvailablePagesExcludeSlists = MiGetAvailablePagesExcludeSlists((__int64)&MiSystemPartition);
LABEL_78:
        v31 = AvailablePagesExcludeSlists;
LABEL_79:
        if ( !v31 )
        {
LABEL_94:
          if ( v17 != v23 )
          {
            v17 = v23;
          }
          goto LABEL_96;
        }
LABEL_80:
        while ( v31 < (unsigned __int64)(48 * v26) >> 12 )
        {
          if ( (unsigned int)i >= v43 )
          {
            v26 = 1LL;
            goto LABEL_87;
          }
          LODWORD(i) = i + 1;
          v26 = MiPageSizes[(unsigned int)i];
        }
        if ( v26 != 1 && v50 )
        {
          v6 |= 0x4000u;
        }
LABEL_87:
        v34 = (v31 << 12) / 0x30;
        v35 = v26 - 1;
        if ( a4 )
        {
          v36 = ~((a4 - 1) | v35) & v34;
          if ( v36 < a4 )
          {
            v36 = a4;
          }
        }
        else
        {
          v36 = ~v35 & v34;
        }
        if ( v17 > v36 )
        {
          v17 = v36;
        }
LABEL_96:
        if ( (v6 & 0x40) == 0 && (BugCheckParameter2 & 0x1FF) == 0 && (v17 & 0x1FF) == 0 )
        {
          if ( MiGetLargestPageIndex() || (*(_QWORD *)&v37 & 0x3FFFFLL) != 0 )
          {
            v38 = v53;
          }
          else
          {
            v38 = v53;
            if ( (v17 & 0x3FFFF) == 0 )
            {
              v39 = 4096;
              if ( (v53 & 0x1000) != 0 )
              {
LABEL_106:
                v6 |= v39;
                goto LABEL_107;
              }
            }
          }
          v39 = 2048;
          if ( (v38 & 0x800) != 0 )
          {
            goto LABEL_106;
          }
        }
LABEL_107:
        v47 = v17;
        v40 = v6 | 0x2000;
        if ( v14 > 2 )
        {
          v40 = v6 & 0xFFFFDFFF;
        }
        v45 = v17 << 12;
        v15 = MiAddPhysicalMemory(v49, (unsigned int)&v46, (unsigned int)&v45, v40, 0LL);
        if ( v15 >= 0 )
        {
          v33 = v45;
          v6 = v40;
          v16 = v14;
          goto LABEL_111;
        }
        if ( v15 == -1073741670 || v15 == -1073741523 )
        {
          v6 = v40;
          continue;
        }
        break;
      }
      v41 = v6;
      v6 = v40;
      if ( v15 != -1073741637 )
      {
        goto LABEL_122;
      }
      if ( (v41 & 0x1000) != 0 )
      {
        v53 &= ~0x1000u;
        continue;
      }
      break;
    }
    if ( (v41 & 0x800) != 0 )
    {
      v53 &= ~0x800u;
      continue;
    }
    break;
  }
LABEL_122:
  v12 = 0;
  if ( !v13 )
  {
    v12 = v15;
  }
  *a3 = v13;
LABEL_125:
  if ( !a6 && v12 >= 0 && (v6 & 0x12) == 0 )
  {
    IoUpdateDumpPhysicalRanges();
  }
  return (unsigned int)v12;
}
