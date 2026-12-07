/*
 * XREFs of ?CheckPrimaryContentTile@VIDPNSOURCEINFO@@AEAAJPEAVDXGDEVICE@@IIPEBUtagRECT@@PEAVCOREDEVICEACCESS@@PEAI3@Z
 * Callers:
 *     ?CheckPrimaryContentWorker@VIDPNSOURCEINFO@@AEAAJPEAVDXGALLOCATION@@@Z
 * Callees:
 *     ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@_N@Z
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 */

__int64 __fastcall VIDPNSOURCEINFO::CheckPrimaryContentTile(
        VIDPNSOURCEINFO *this,
        struct DXGDEVICE *a2,
        D3DKMT_HANDLE a3,
        unsigned int a4,
        const struct tagRECT *a5,
        struct COREDEVICEACCESS *a6,
        unsigned int *a7,
        unsigned int *a8)
{
  __int64 v9; // rbp
  __int64 result; // rax
  unsigned int v11; // ebx
  char *pData; // rdx
  __int64 v13; // r11
  unsigned int v14; // ecx
  char *v15; // r10
  char *i; // r9
  unsigned int v17; // eax
  struct _D3DKMT_UNLOCK v18; // [rsp+20h] [rbp-78h] BYREF
  struct _D3DKMT_LOCK v19[2]; // [rsp+30h] [rbp-68h] BYREF

  *(_OWORD *)&v19[0].hDevice = 0LL;
  v19[0].hAllocation = a3;
  v9 = a4;
  *a7 = 0;
  *a8 = 0;
  *(_OWORD *)&v19[0].pPages = 0LL;
  *(_OWORD *)&v19[0].Flags.0 = 0LL;
  result = DXGDEVICE::Lock(a2, v19, a6, 0);
  v11 = result;
  if ( (int)result >= 0 )
  {
    pData = (char *)v19[0].pData;
    v13 = (unsigned int)(a5->right - a5->left);
    v14 = 0;
    while ( pData < (char *)v19[0].pData + (unsigned int)(v9 * (a5->bottom - a5->top)) )
    {
      v15 = &pData[4 * v13];
      for ( i = pData; i < v15; v14 = v17 )
      {
        v17 = v14 + 1;
        if ( (*(_DWORD *)i & 0xFFFFFF) == 0 )
        {
          v17 = v14;
        }
        i += 4;
      }
      if ( v14 > (unsigned int)(v13 * (a5->bottom - a5->top)) >> 1 )
      {
        v14 = v13 * (a5->bottom - a5->top);
        break;
      }
      pData += v9;
    }
    *a7 = v13 * (a5->bottom - a5->top);
    *a8 = v14;
    v18.phAllocations = &v19[0].hAllocation;
    v18.hDevice = 0;
    v18.NumAllocations = 1;
    DXGDEVICE::Unlock(a2, &v18, 0);
    return v11;
  }
  return result;
}
