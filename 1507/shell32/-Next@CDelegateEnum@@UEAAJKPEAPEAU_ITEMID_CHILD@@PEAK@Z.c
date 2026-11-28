/*
 * XREFs of ?Next@CDelegateEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180438720
 * Callers:
 *     <none>
 * Callees:
 *     ILFree @ 0x1800AF220 (ILFree.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ReparseRelativeIDList @ 0x1804E84D4 (ReparseRelativeIDList.c)
 */

__int64 __fastcall CDelegateEnum::Next(
        CDelegateEnum *this,
        unsigned int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  __int64 v7; // rsi
  int v8; // edi
  int v9; // r8d
  unsigned int v10; // ecx
  struct _ITEMID_CHILD *v11; // rbx
  __int64 i; // rsi
  int v14; // [rsp+20h] [rbp-58h]
  unsigned int v15; // [rsp+30h] [rbp-48h] BYREF

  *a3 = 0LL;
  v7 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, struct _ITEMID_CHILD **, unsigned int *))(**((_QWORD **)this + 3)
                                                                                          + 24LL))(
         *((_QWORD *)this + 3),
         a2,
         a3,
         &v15);
  if ( v8 < 0 )
  {
    v10 = v15;
LABEL_8:
    for ( i = 0LL; v8 >= 0 && (unsigned int)i < v10; i = (unsigned int)(i + 1) )
    {
      ILFree(a3[i]);
      a3[i] = 0LL;
      v10 = v15;
    }
    v10 = 0;
    goto LABEL_13;
  }
  while ( 1 )
  {
    v10 = v15;
    if ( (unsigned int)v7 >= v15 )
      break;
    v11 = a3[v7];
    v8 = ReparseRelativeIDList(*((_QWORD *)this + 2), (_DWORD)v11, v9, *((_QWORD *)this + 4), v14, (__int64)&a3[v7]);
    CoTaskMemFree(v11);
    v7 = (unsigned int)(v7 + 1);
    if ( v8 < 0 )
    {
      v10 = v15;
      break;
    }
  }
  if ( v8 < 0 )
    goto LABEL_8;
LABEL_13:
  if ( a4 )
    *a4 = v10;
  return (unsigned int)v8;
}
