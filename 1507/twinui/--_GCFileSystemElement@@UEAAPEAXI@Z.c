/*
 * XREFs of ??_GCFileSystemElement@@UEAAPEAXI@Z @ 0x180365020
 * Callers:
 *     <none>
 * Callees:
 *     ??1CFileSystemElement@@UEAA@XZ @ 0x1803648F4 (--1CFileSystemElement@@UEAA@XZ.c)
 */

CFileSystemElement *__fastcall CFileSystemElement::`scalar deleting destructor'(CFileSystemElement *this, char a2)
{
  CFileSystemElement::~CFileSystemElement(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
