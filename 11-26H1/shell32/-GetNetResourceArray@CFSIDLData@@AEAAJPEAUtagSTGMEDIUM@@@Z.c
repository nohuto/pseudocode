/*
 * XREFs of ?GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x18059F4D0
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x18017F450 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x18059FA30 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x180084260 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18017FCC8 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z @ 0x18059EEA4 (-FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z.c)
 *     ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x18059F848 (-PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEA.c)
 */

__int64 __fastcall CFSIDLData::GetNetResourceArray(struct IDataObject *this, struct tagSTGMEDIUM *a2)
{
  struct tagSTGMEDIUM *v2; // rbx
  int v3; // r15d
  unsigned int v4; // edi
  struct tagVARIANT *v5; // r13
  size_t v6; // rsi
  unsigned int v7; // ecx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // r8
  size_t v12; // r9
  __int64 v13; // rax
  void *v14; // r12
  unsigned __int16 *v15; // r14
  unsigned __int16 *v16; // rcx
  __int64 v17; // r12
  __int64 v18; // r8
  __int64 v19; // rbx
  unsigned __int64 v20; // rdx
  unsigned __int16 *v21; // rcx
  __int64 v22; // r8
  const unsigned __int16 *v23; // r8
  struct tagVARIANT *v25; // [rsp+30h] [rbp-10h] BYREF
  __int64 v26; // [rsp+38h] [rbp-8h]
  size_t v28; // [rsp+90h] [rbp+50h] BYREF
  unsigned __int16 *v29; // [rsp+98h] [rbp+58h] BYREF

  v2 = a2;
  v25 = 0LL;
  LODWORD(v28) = 0;
  v3 = PropVariantArrayFromDataObject(this, &PKEY_NetworkResource, &v25, (unsigned int *)&v28);
  if ( v3 >= 0 )
  {
    v4 = v28;
    if ( v2 )
    {
      v5 = v25;
      v6 = 0LL;
      v28 = 0LL;
      v7 = 0;
      if ( v4 )
      {
        do
        {
          if ( v25[v7].vt == 8209 )
          {
            v8 = *(_QWORD *)(v25[v7].llVal + 16);
            if ( v8 )
            {
              v9 = *(_QWORD *)(v8 + 40);
              if ( v9 )
              {
                v10 = -1LL;
                do
                  ++v10;
                while ( *(_WORD *)(v9 + 2 * v10) );
              }
              else
              {
                v10 = 0LL;
              }
              v11 = *(_QWORD *)(v8 + 24);
              v12 = v10 + v6;
              if ( v11 )
              {
                v13 = -1LL;
                do
                  ++v13;
                while ( *(_WORD *)(v11 + 2 * v13) );
              }
              else
              {
                v13 = 0LL;
              }
              v6 = v12 + v13 + 2;
            }
          }
          ++v7;
        }
        while ( v7 < v4 );
        v28 = v6;
      }
      v29 = 0LL;
      v14 = (void *)(48 * (v4 - 1) + 56);
      v3 = CTGlobalAllocPolicy::Alloc(v14, 8209LL, (SIZE_T)v14 + 2 * v6, (void **)&v29);
      if ( v3 >= 0 )
      {
        v15 = v29;
        v16 = (unsigned __int16 *)((char *)v29 + (_QWORD)v14);
        *(_DWORD *)v29 = v4;
        v17 = 0LL;
        v29 = v16;
        if ( v4 )
        {
          do
          {
            if ( v5[v17].vt == 8209 )
            {
              v18 = *(_QWORD *)(v5[v17].llVal + 16);
              v26 = v18;
              if ( v18 )
              {
                v19 = 6 * v17;
                *(_OWORD *)&v15[4 * v19 + 4] = *(_OWORD *)v18;
                *(_DWORD *)&v15[4 * v19 + 16] = (_DWORD)v16 - (_DWORD)v15;
                StringCchCopyExW(v16, v6, *(const unsigned __int16 **)(v18 + 24), &v29, &v28, 0x100u);
                v20 = v28;
                v21 = v29 + 1;
                v22 = v26;
                *(_DWORD *)&v15[24 * v17 + 24] = (_DWORD)v29 + 2 - (_DWORD)v15;
                v29 = v21;
                v23 = *(const unsigned __int16 **)(v22 + 40);
                v28 = v20 - 1;
                StringCchCopyExW(v21, v20 - 1, v23, &v29, &v28, 0x100u);
                v16 = v29 + 1;
                v6 = v28 - 1;
                *(_QWORD *)&v15[24 * v17 + 12] = 0LL;
                v28 = v6;
                v29 = v16;
                *(_QWORD *)&v15[24 * v17 + 20] = 0LL;
              }
            }
            v17 = (unsigned int)(v17 + 1);
          }
          while ( (unsigned int)v17 < v4 );
          v2 = a2;
        }
        v2->tymed = 1;
        v2->hBitmap = (HBITMAP)v15;
      }
    }
    FreeVariantArray((HLOCAL *)&v25, v4);
  }
  return (unsigned int)v3;
}
