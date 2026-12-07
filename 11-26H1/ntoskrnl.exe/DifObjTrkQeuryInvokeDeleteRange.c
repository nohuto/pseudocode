/*
 * XREFs of DifObjTrkQeuryInvokeDeleteRange
 * Callers:
 *     VfDriverUnloadImage
 *     VfPtFreePoolNotification
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     DifAcquireSpinLockAtDpcLevelSafe
 *     DifAvlRealPredecessor
 *     DifAvlRealSuccessor
 *     DifObjTrkGetPluginContext
 *     DifObjTrkIsExceptionPluginId
 *     DifReleaseSpinLockFromDpcLevelSafe
 *     memset_0
 *     MmGetVaTypeForVerifier
 *     RtlDeleteElementGenericTableAvlEx
 *     RtlGetElementGenericTableAvl
 *     RtlLookupElementGenericTableFullAvl
 */

void __fastcall DifObjTrkQeuryInvokeDeleteRange(unsigned __int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int VaTypeForVerifier; // eax
  __int64 v9; // rdx
  __int64 v10; // r14
  RTL_AVL_TABLE *v11; // r13
  int *v12; // rbx
  int *v13; // rdi
  char IsExceptionPluginId; // al
  unsigned int v15; // esi
  __int64 v16; // rax
  unsigned __int64 v17; // rbx
  unsigned __int64 v18; // r15
  _QWORD *v19; // r11
  __int64 v20; // rax
  __int64 v21; // r11
  __int64 v22; // r13
  _QWORD *v23; // r11
  __int64 v24; // rax
  __int64 i; // r12
  __int64 v26; // r15
  unsigned int *PluginContext; // rax
  int v28; // eax
  void *v29; // rdx
  _QWORD *ElementGenericTableAvl; // rax
  unsigned __int64 v31; // rdi
  unsigned __int64 v32; // r13
  unsigned __int64 v33; // rbx
  RTL_AVL_TABLE *v34; // r15
  bool v35; // cf
  __int16 v36; // [rsp+20h] [rbp-50h] BYREF
  PRTL_AVL_TABLE Table; // [rsp+28h] [rbp-48h]
  TABLE_SEARCH_RESULT SearchResult; // [rsp+30h] [rbp-40h] BYREF
  unsigned __int64 v39; // [rsp+38h] [rbp-38h]
  __int64 v40; // [rsp+40h] [rbp-30h]
  PVOID NodeOrParent; // [rsp+48h] [rbp-28h] BYREF
  __int64 Buffer; // [rsp+50h] [rbp-20h] BYREF
  unsigned __int64 v43; // [rsp+58h] [rbp-18h]
  unsigned __int64 v44; // [rsp+60h] [rbp-10h]

  v40 = a3;
  Buffer = 0LL;
  v36 = 0;
  if ( DifObjTrkInitialized )
  {
    if ( a1 )
    {
      if ( a2 )
      {
        if ( a1 >= 0xFFFF800000000000uLL )
        {
          VaTypeForVerifier = MmGetVaTypeForVerifier(a1);
          if ( VaTypeForVerifier != 5 )
          {
            v10 = 120LL * VaTypeForVerifier;
            v39 = v10;
            if ( *(_DWORD *)((char *)&DifObjTrkContext + v10 + 108) )
            {
              v43 = a1;
              v44 = a2 + a1;
              if ( a2 + a1 > *(_QWORD *)((char *)&DifObjTrkContext + v10 + 168)
                && a1 <= *(_QWORD *)((char *)&DifObjTrkContext + v10 + 176) )
              {
                DifAcquireSpinLockAtDpcLevelSafe((__int64)&v36, v9, (__int64)&DifObjTrkContext);
                if ( DifObjTrkInitialized )
                {
                  NodeOrParent = 0LL;
                  v11 = (RTL_AVL_TABLE *)((char *)&DifObjTrkContext + v10 + 64);
                  SearchResult = TableEmptyTree;
                  Table = v11;
                  v12 = (int *)RtlLookupElementGenericTableFullAvl(v11, &Buffer, &NodeOrParent, &SearchResult);
                  if ( v12 )
                  {
                    memset_0(&qword_140E28518, 0, 0xA0uLL);
                    v13 = v12 - 8;
                    IsExceptionPluginId = DifObjTrkIsExceptionPluginId(*v12, a3, a4);
                    if ( !IsExceptionPluginId )
                    {
                      qword_140E28518 = (__int64)(v12 - 8);
                    }
                    v15 = IsExceptionPluginId == 0;
                    v16 = DifAvlRealSuccessor((_QWORD *)v12 - 4);
                    v17 = v44;
                    v18 = v43;
                    while ( v16 && v15 <= 0x14 && v18 <= *(_QWORD *)(v16 + 40) && v17 >= *(_QWORD *)(v16 + 48) )
                    {
                      if ( !DifObjTrkIsExceptionPluginId(*(_DWORD *)(v16 + 32), v40, a4) )
                      {
                        if ( v15 == 20 )
                        {
                          break;
                        }
                        v20 = v15++;
                        *((_QWORD *)&DifObjTrkContext + v20 + 83) = v19;
                      }
                      v16 = DifAvlRealSuccessor(v19);
                    }
                    v21 = DifAvlRealPredecessor(v13);
                    if ( v21 )
                    {
                      v22 = v40;
                      do
                      {
                        if ( v15 > 0x14 || v18 > *(_QWORD *)(v21 + 40) || v17 < *(_QWORD *)(v21 + 48) )
                        {
                          break;
                        }
                        if ( !DifObjTrkIsExceptionPluginId(*(_DWORD *)(v21 + 32), v22, a4) )
                        {
                          if ( v15 == 20 )
                          {
                            break;
                          }
                          v24 = v15++;
                          *((_QWORD *)&DifObjTrkContext + v24 + 83) = v23;
                        }
                        v21 = DifAvlRealPredecessor(v23);
                      }
                      while ( v21 );
                      v10 = v39;
                      v11 = Table;
                    }
                    for ( i = 0LL; (unsigned int)i < v15; i = (unsigned int)(i + 1) )
                    {
                      v26 = *((_QWORD *)&DifObjTrkContext + i + 83);
                      if ( v26 )
                      {
                        PluginContext = (unsigned int *)DifObjTrkGetPluginContext(*(_DWORD *)(v26 + 32));
                        if ( PluginContext )
                        {
                          if ( *((_QWORD *)PluginContext + 1) )
                          {
                            guard_dispatch_icall_no_overrides(*(_QWORD *)(v26 + 40), *PluginContext);
                          }
                        }
                      }
                      v28 = *(_DWORD *)((char *)&DifObjTrkContext + v10 + 108);
                      v29 = (void *)v26;
                      if ( v28 == 1 )
                      {
                        RtlDeleteElementGenericTableAvlEx(v11, (PVOID)v26);
                        --dword_140E285B8;
                        *(_QWORD *)((char *)&DifObjTrkContext + v10 + 176) = 0LL;
                        *(_QWORD *)((char *)&DifObjTrkContext + v10 + 168) = 0LL;
                      }
                      else if ( v28 == 2 )
                      {
                        RtlDeleteElementGenericTableAvlEx(v11, (PVOID)v26);
                        --dword_140E285B8;
                        ElementGenericTableAvl = RtlGetElementGenericTableAvl(v11, 0);
                        *(_QWORD *)((char *)&DifObjTrkContext + v10 + 176) = ElementGenericTableAvl[2];
                        *(_QWORD *)((char *)&DifObjTrkContext + v10 + 168) = ElementGenericTableAvl[1];
                      }
                      else
                      {
                        v31 = *(_QWORD *)(v26 + 40);
                        v32 = *(_QWORD *)(v26 + 48);
                        v33 = *(_QWORD *)((char *)&DifObjTrkContext + v10 + 168);
                        v34 = Table;
                        v39 = *(_QWORD *)((char *)&DifObjTrkContext + v10 + 176);
                        RtlDeleteElementGenericTableAvlEx(Table, v29);
                        --dword_140E285B8;
                        if ( v31 <= v33 )
                        {
                          *(_QWORD *)((char *)&DifObjTrkContext + v10 + 168) = *((_QWORD *)RtlGetElementGenericTableAvl(
                                                                                             v34,
                                                                                             0)
                                                                               + 1);
                        }
                        v35 = v32 < v39;
                        v11 = v34;
                        if ( !v35 )
                        {
                          *(_QWORD *)((char *)&DifObjTrkContext + v10 + 176) = *((_QWORD *)RtlGetElementGenericTableAvl(
                                                                                             v34,
                                                                                             *(_DWORD *)((char *)&DifObjTrkContext + v10 + 108)
                                                                                           - 1)
                                                                               + 1);
                        }
                      }
                    }
                  }
                }
                DifReleaseSpinLockFromDpcLevelSafe((unsigned __int8 *)&v36, (__int64)&DifObjTrkContext);
              }
            }
          }
        }
      }
    }
  }
}
