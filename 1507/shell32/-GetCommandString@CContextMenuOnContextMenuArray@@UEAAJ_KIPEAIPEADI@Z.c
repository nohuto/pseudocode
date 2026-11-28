/*
 * XREFs of ?GetCommandString@CContextMenuOnContextMenuArray@@UEAAJ_KIPEAIPEADI@Z @ 0x1804EB220
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CContextMenuOnContextMenuArray::GetCommandString(
        CContextMenuOnContextMenuArray *this,
        unsigned __int64 a2,
        unsigned int a3,
        unsigned int *a4,
        char *a5,
        unsigned int a6)
{
  BOOL v6; // r15d
  __int64 v8; // rsi
  unsigned int v12; // ecx
  unsigned int v13; // eax

  v6 = 0;
  v8 = 0LL;
  v12 = -2147467259;
  while ( (unsigned int)v8 < *((_DWORD *)this + 14) )
  {
    if ( (a2 & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v13 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, unsigned int *, char *, unsigned int))(**((_QWORD **)this + v8 + 11) + 40LL))(
              *((_QWORD *)this + v8 + 11),
              a2,
              a3,
              a4,
              a5,
              a6);
      v6 = v13 == 0;
LABEL_9:
      v12 = v13;
      goto LABEL_10;
    }
    if ( a2 <= *((unsigned int *)this + v8 + 16) )
    {
      v6 = 1;
      if ( (_DWORD)v8 )
        a2 += -1LL - *((unsigned int *)this + (unsigned int)(v8 - 1) + 16);
      v13 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, _QWORD, unsigned int *, char *, unsigned int))(**((_QWORD **)this + v8 + 11) + 40LL))(
              *((_QWORD *)this + v8 + 11),
              a2,
              a3,
              a4,
              a5,
              a6);
      goto LABEL_9;
    }
LABEL_10:
    v8 = (unsigned int)(v8 + 1);
    if ( v6 )
      return v12;
  }
  return v12;
}
