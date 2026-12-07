/*
 * XREFs of _SetMenuDefaultItem
 * Callers:
 *     ?_SetCloseDefault@@YAXAEBV?$SmartObjStackRef@UtagMENU@@@@@Z
 *     NtUserSetMenuDefaultItem
 *     xxxRealDefWindowProc
 *     xxxSetSysMenu
 * Callees:
 *     ??0?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ??1?$SmartObjStackRef@UtagMENU@@@@QEAA@XZ
 *     ?DecrementCountAndTryFree@?$SmartObjStackRefBase@UtagMENU@@@@IEAAXXZ
 *     MNLookUpItem
 */

__int64 __fastcall SetMenuDefaultItem(_QWORD *a1, __int64 a2, int a3)
{
  unsigned int v5; // r15d
  unsigned int v6; // ebx
  _QWORD *v7; // rax
  __int64 v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // r14
  __int64 v11; // rdi
  __int64 v12; // rcx
  int v13; // eax
  int v14; // eax
  __int64 v16[2]; // [rsp+20h] [rbp-20h] BYREF
  _QWORD *v17; // [rsp+30h] [rbp-10h]
  _QWORD *v18; // [rsp+78h] [rbp+38h] BYREF

  v5 = a2;
  SmartObjStackRef<tagMENU>::SmartObjStackRef<tagMENU>(v16, a2);
  v6 = 0;
  v18 = 0LL;
  if ( v5 == -1 )
  {
    v11 = 0LL;
LABEL_11:
    v12 = a1[11];
    v9 = *(unsigned int *)(a1[5] + 44LL);
    if ( (_DWORD)v9 )
    {
      do
      {
        v13 = *(_DWORD *)(*(_QWORD *)v12 + 4LL);
        if ( (v13 & 0x1000) != 0 && v12 != v11 )
        {
          *(_DWORD *)(*(_QWORD *)v12 + 4LL) = v13 & 0xFFFFEFFF;
          *(_DWORD *)(*(_QWORD *)v12 + 84LL) = 0x7FFFFFFF;
          *(_DWORD *)(*(_QWORD *)v12 + 88LL) = 0;
        }
        v12 += 96LL;
        --v9;
      }
      while ( v9 );
    }
    if ( v5 != -1 )
    {
      v14 = *(_DWORD *)(*(_QWORD *)v11 + 4LL);
      if ( (v14 & 0x1000) == 0 )
      {
        *(_DWORD *)(*(_QWORD *)v11 + 4LL) = v14 | 0x1000;
        *(_DWORD *)(*(_QWORD *)v11 + 84LL) = 0x7FFFFFFF;
        *(_DWORD *)(*(_QWORD *)v11 + 88LL) = 0;
        *(_DWORD *)(a1[5] + 40LL) |= 0x400u;
      }
    }
    v6 = 1;
    goto LABEL_18;
  }
  v7 = v17;
  if ( !v17 )
  {
    v7 = *(_QWORD **)v16[0];
  }
  v18 = v7;
  v8 = MNLookUpItem(a1, v5, a3, &v18);
  v10 = v18;
  v11 = v8;
  v17 = 0LL;
  if ( v18 != *(_QWORD **)v16[0] )
  {
    SmartObjStackRefBase<tagMENU>::DecrementCountAndTryFree(v16);
    if ( v10 )
    {
      v16[0] = v10[19];
      ++*(_DWORD *)(v16[0] + 8);
    }
    else
    {
      v16[0] = gSmartObjNullRef;
    }
  }
  if ( v11 )
  {
    if ( v17 )
    {
      if ( v17 != a1 )
      {
        goto LABEL_18;
      }
    }
    else if ( *(_QWORD **)v16[0] != a1 )
    {
      goto LABEL_18;
    }
    if ( (**(_DWORD **)v11 & 0x800) != 0 )
    {
      goto LABEL_18;
    }
    goto LABEL_11;
  }
LABEL_18:
  SmartObjStackRef<tagMENU>::~SmartObjStackRef<tagMENU>(v16, v9);
  return v6;
}
