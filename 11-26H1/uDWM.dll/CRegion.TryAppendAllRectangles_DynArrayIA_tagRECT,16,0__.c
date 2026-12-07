/*
 * XREFs of ??$TryAppendAllRectangles@V?$DynArrayIA@UtagRECT@@$0BA@$0A@@@@CRegion@@QEBAJPEAV?$DynArrayIA@UtagRECT@@$0BA@$0A@@@@Z
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?AddMultiple@?$DynArrayImpl@$0A@@@IEAAJIIPEAPEAX@Z
 *     ?BeginIterator@CRegion@FastRegion@@QEBA?AVIterator@12@XZ
 *     ?GetRectangleCount@CRegion@FastRegion@@QEBAIXZ
 */

__int64 __fastcall CRegion::TryAppendAllRectangles<DynArrayIA<tagRECT,16,0>>(int **a1, __int64 a2)
{
  __int64 v3; // rbx
  int RectangleCount; // eax
  unsigned int v5; // edi
  __int64 v6; // r9
  int v7; // ebp
  unsigned __int64 v8; // r14
  int v9; // esi
  char *v10; // r12
  int *v11; // r11
  __int64 v12; // rcx
  int v13; // eax
  int v14; // r9d
  int v15; // r10d
  __int64 v16; // r8
  int v17; // edx
  _DWORD *v18; // rcx
  _DWORD *v19; // rdx
  char v21[8]; // [rsp+20h] [rbp-48h] BYREF
  unsigned __int64 v22; // [rsp+28h] [rbp-40h]
  int *v23; // [rsp+30h] [rbp-38h]
  char *v24; // [rsp+38h] [rbp-30h]
  int v25; // [rsp+40h] [rbp-28h]
  int v26; // [rsp+44h] [rbp-24h]

  v3 = (__int64)a1;
  RectangleCount = FastRegion::CRegion::GetRectangleCount(a1);
  v5 = *(_DWORD *)(a2 + 24);
  v7 = DynArrayImpl<0>::AddMultiple(a2, 0x10u, RectangleCount, v6);
  if ( v7 >= 0 )
  {
    FastRegion::CRegion::BeginIterator((_DWORD **)v3, (__int64)v21);
    v8 = v22;
    LODWORD(v3) = v26;
    v9 = v25;
    v10 = v24;
    v11 = v23;
    while ( (unsigned __int64)v11 < v8 )
    {
      v12 = *(_QWORD *)a2;
      v13 = 2 * v9;
      v14 = *v11;
      ++v9;
      v15 = v11[2];
      v16 = 2LL * v5;
      v17 = *(_DWORD *)&v10[4 * v13 + 4];
      *(_DWORD *)(v12 + 8 * v16) = *(_DWORD *)&v10[4 * v13];
      *(_DWORD *)(v12 + 8 * v16 + 4) = v14;
      *(_DWORD *)(v12 + 8 * v16 + 8) = v17;
      *(_DWORD *)(v12 + 8 * v16 + 12) = v15;
      if ( v9 >= (int)v3 )
      {
        v18 = v11 + 2;
        while ( 1 )
        {
          v10 = (char *)v18 + (int)v18[1];
          v19 = v18;
          v11 = v18;
          v3 = ((int)v18[3] - (__int64)(int)v18[1] + 8) >> 3;
          v18 += 2;
          if ( (_DWORD)v3 )
          {
            break;
          }
          if ( (unsigned __int64)v19 >= v8 )
          {
            goto LABEL_8;
          }
        }
        v9 = 0;
      }
LABEL_8:
      ++v5;
    }
  }
  return (unsigned int)v7;
}
