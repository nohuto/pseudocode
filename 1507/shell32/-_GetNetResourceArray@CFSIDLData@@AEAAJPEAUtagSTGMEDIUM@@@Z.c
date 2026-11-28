/*
 * XREFs of ?_GetNetResourceArray@CFSIDLData@@AEAAJPEAUtagSTGMEDIUM@@@Z @ 0x180266688
 * Callers:
 *     ?GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z @ 0x180265A70 (-GetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@PEAUtagSTGMEDIUM@@@Z.c)
 *     ?QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z @ 0x180266010 (-QueryGetData@CFSIDLData@@UEAAJPEAUtagFORMATETC@@@Z.c)
 * Callees:
 *     ?Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18001EE58 (-Alloc@CTGlobalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x18014A804 (-StringCchCopyExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z @ 0x180265A10 (-FreeVariantArray@@YAXPEAPEAUtagVARIANT@@I@Z.c)
 *     ?PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEAI@Z @ 0x180265E48 (-PropVariantArrayFromDataObject@@YAJPEAUIDataObject@@AEBU_tagpropertykey@@PEAPEAUtagVARIANT@@PEA.c)
 */

__int64 __fastcall CFSIDLData::_GetNetResourceArray(struct IDataObject *this, struct tagSTGMEDIUM *a2)
{
  int v3; // r14d
  __int64 v4; // rbx
  unsigned __int64 v5; // rdi
  __int64 v6; // r9
  $4788C65E8BCF85560A40CBE38C5D21EC *p_llVal; // rcx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // rax
  __int64 v11; // r8
  unsigned __int64 v12; // r10
  __int64 v13; // rax
  unsigned __int64 v14; // r15
  unsigned __int16 *v15; // rsi
  unsigned __int16 *v16; // rcx
  unsigned __int16 *v17; // r12
  $4788C65E8BCF85560A40CBE38C5D21EC *v18; // r15
  __int64 v19; // rdx
  __int64 v20; // r8
  unsigned __int64 v21; // rdx
  unsigned __int16 *v22; // rcx
  __int64 v23; // r8
  const unsigned __int16 *v24; // r8
  unsigned __int64 v25; // rdi
  struct tagVARIANT *v27; // [rsp+30h] [rbp-20h] BYREF
  __int64 v28; // [rsp+38h] [rbp-18h]
  __int64 v29; // [rsp+40h] [rbp-10h]
  unsigned __int64 v30; // [rsp+A0h] [rbp+50h] BYREF
  unsigned __int16 *v31; // [rsp+A8h] [rbp+58h] BYREF

  v3 = PropVariantArrayFromDataObject(this, (struct _tagpropertykey *)&PKEY_NetworkResource, &v27, (unsigned int *)&v30);
  if ( v3 >= 0 )
  {
    v4 = (unsigned int)v30;
    if ( a2 )
    {
      v30 = 0LL;
      v5 = 0LL;
      if ( (_DWORD)v4 )
      {
        v6 = (unsigned int)v4;
        p_llVal = ($4788C65E8BCF85560A40CBE38C5D21EC *)&v27->llVal;
        do
        {
          if ( *(&p_llVal[-1].__OBSOLETE__VARIANT_BOOL + 4) == 8209 )
          {
            v8 = *(_QWORD *)(p_llVal->llVal + 16);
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
              v12 = v5 + v10 + 1;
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
              v5 = v12 + v13 + 1;
            }
          }
          p_llVal = ($4788C65E8BCF85560A40CBE38C5D21EC *)((char *)p_llVal + 24);
          --v6;
        }
        while ( v6 );
        v30 = v5;
      }
      v14 = (unsigned int)(48 * (v4 - 1) + 56);
      v3 = CTGlobalAllocPolicy::Alloc((void *)v14, 64, v14 + 2 * v5, (void **)&v31);
      if ( v3 >= 0 )
      {
        v15 = v31;
        *(_DWORD *)v31 = v4;
        v16 = (unsigned __int16 *)((char *)v15 + v14);
        v31 = (unsigned __int16 *)((char *)v15 + v14);
        if ( (_DWORD)v4 )
        {
          v17 = v15 + 16;
          v18 = ($4788C65E8BCF85560A40CBE38C5D21EC *)&v27->llVal;
          v28 = v4;
          v19 = v4;
          do
          {
            if ( *(&v18[-1].__OBSOLETE__VARIANT_BOOL + 4) == 8209 )
            {
              v20 = *(_QWORD *)(v18->llVal + 16);
              v29 = v20;
              if ( v20 )
              {
                *(_OWORD *)(v17 - 12) = *(_OWORD *)v20;
                *(_DWORD *)v17 = (_DWORD)v16 - (_DWORD)v15;
                StringCchCopyExW(v16, v5, *(const unsigned __int16 **)(v20 + 24), &v31, &v30, 0x100u);
                v21 = v30;
                v22 = v31 + 1;
                v23 = v29;
                *((_DWORD *)v17 + 4) = (_DWORD)v31 + 2 - (_DWORD)v15;
                v31 = v22;
                v24 = *(const unsigned __int16 **)(v23 + 40);
                v30 = v21 - 1;
                StringCchCopyExW(v22, v21 - 1, v24, &v31, &v30, 0x100u);
                v25 = v30;
                v16 = v31 + 1;
                *((_QWORD *)v17 - 1) = 0LL;
                v5 = v25 - 1;
                *((_QWORD *)v17 + 1) = 0LL;
                v19 = v28;
                v31 = v16;
                v30 = v5;
              }
            }
            v18 = ($4788C65E8BCF85560A40CBE38C5D21EC *)((char *)v18 + 24);
            v17 += 24;
            v28 = --v19;
          }
          while ( v19 );
        }
        a2->tymed = 1;
        a2->hBitmap = (HBITMAP)v15;
      }
    }
    FreeVariantArray((HLOCAL *)&v27, v4);
  }
  return (unsigned int)v3;
}
