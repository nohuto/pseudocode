/*
 * XREFs of ?Purge@CDS_JOURNAL@@QEAAJXZ
 * Callers:
 *     ??1CCD_BTL@@MEAA@XZ
 *     ?Augment@CDS_JOURNAL@@QEAAJPEAUD3DKMT_AUGMENT_CDSJ@@@Z
 *     ?Persist@CCD_TOPOLOGY@@QEAAJI@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 */

__int64 __fastcall CDS_JOURNAL::Purge(CDS_JOURNAL *this)
{
  char **v1; // rax
  char *v2; // rbx
  char **v4; // rcx

  v1 = (char **)*((_QWORD *)this + 4);
  v2 = (char *)this + 24;
  while ( 1 )
  {
    if ( *v1 != v2 || (v4 = (char **)v1[1], *v4 != (char *)v1) )
    {
      __fastfail(3u);
    }
    *((_QWORD *)this + 4) = v4;
    *v4 = v2;
    if ( v1 == (char **)v2 )
    {
      break;
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v1);
    v1 = (char **)*((_QWORD *)this + 4);
  }
  return 0LL;
}
