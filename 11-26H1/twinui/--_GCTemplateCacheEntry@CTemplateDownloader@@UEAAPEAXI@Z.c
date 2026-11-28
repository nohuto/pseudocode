/*
 * XREFs of ??_GCTemplateCacheEntry@CTemplateDownloader@@UEAAPEAXI@Z @ 0x180189280
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x180106DB4 (--3@YAXPEAX@Z.c)
 *     ??1CTemplateCacheEntry@CTemplateDownloader@@UEAA@XZ @ 0x180188B88 (--1CTemplateCacheEntry@CTemplateDownloader@@UEAA@XZ.c)
 */

CTemplateDownloader::CTemplateCacheEntry *__fastcall CTemplateDownloader::CTemplateCacheEntry::`scalar deleting destructor'(
        CTemplateDownloader::CTemplateCacheEntry *this,
        char a2)
{
  CTemplateDownloader::CTemplateCacheEntry::~CTemplateCacheEntry(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
