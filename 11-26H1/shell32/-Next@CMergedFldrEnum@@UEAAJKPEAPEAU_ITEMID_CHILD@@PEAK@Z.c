/*
 * XREFs of ?Next@CMergedFldrEnum@@UEAAJKPEAPEAU_ITEMID_CHILD@@PEAK@Z @ 0x180060C00
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z @ 0x180060CD8 (-_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CMergedFldrEnum::Next(
        CMergedFldrEnum *this,
        signed int a2,
        struct _ITEMID_CHILD **a3,
        unsigned int *a4)
{
  int *v8; // r14
  signed int v9; // ebx
  int v10; // r12d
  unsigned int v11; // r8d
  CMergedFolder *v12; // rcx
  int Pidl; // eax
  __int64 v14; // rdx
  struct _ITEMID_CHILD *v16; // [rsp+20h] [rbp-48h] BYREF

  if ( !a2 || !a3 || !a4 && (unsigned int)a2 > 1 )
    return 2147942487LL;
  v8 = (int *)((char *)this + 28);
  v9 = 0;
  v10 = *((_DWORD *)this + 7);
  *a3 = 0LL;
  do
  {
    if ( *v8 - v10 >= a2 )
      break;
    v11 = *((_DWORD *)this + 6);
    v12 = (CMergedFolder *)*((_QWORD *)this + 2);
    v16 = 0LL;
    Pidl = CMergedFolder::_GetPidl(v12, v8, v11, &v16);
    if ( !Pidl && v9 < a2 )
    {
      v14 = v9++;
      a3[v14] = v16;
    }
    ++*v8;
  }
  while ( !Pidl );
  if ( a4 )
    *a4 = v9;
  return a2 != v9;
}
