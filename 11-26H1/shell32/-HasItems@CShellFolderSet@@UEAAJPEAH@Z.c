/*
 * XREFs of ?HasItems@CShellFolderSet@@UEAAJPEAH@Z @ 0x180454140
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x1800FD7F4 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 */

__int64 __fastcall CShellFolderSet::HasItems(CShellFolderSet *this, int *a2)
{
  int v2; // r8d
  int *v3; // rax
  int v4; // ecx
  BOOL v5; // eax
  unsigned int v6; // ebx

  v2 = *((_DWORD *)this + 20);
  if ( v2 )
  {
    v5 = v2 == 1;
LABEL_10:
    v6 = 0;
    *a2 = v5;
    return v6;
  }
  if ( *((_DWORD *)this + 25) )
  {
    v3 = (int *)*((_QWORD *)this + 11);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    v5 = v4 > 0;
    goto LABEL_10;
  }
  v6 = 1;
  *a2 = 1;
  if ( !*((_DWORD *)this + 24) )
    CShellFolderSet::_StartEnumeration((CShellFolderSet *)((char *)this - 16), 1);
  return v6;
}
