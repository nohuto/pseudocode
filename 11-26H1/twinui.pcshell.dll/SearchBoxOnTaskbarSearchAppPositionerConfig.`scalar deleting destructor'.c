/*
 * XREFs of ??_GSearchBoxOnTaskbarSearchAppPositionerConfig@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1SearchBoxOnTaskbarSearchAppPositionerConfig@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SearchBoxOnTaskbarSearchAppPositionerConfig *__fastcall SearchBoxOnTaskbarSearchAppPositionerConfig::`scalar deleting destructor'(
        SearchBoxOnTaskbarSearchAppPositionerConfig *this,
        char a2)
{
  SearchBoxOnTaskbarSearchAppPositionerConfig::~SearchBoxOnTaskbarSearchAppPositionerConfig(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x10);
  }
  return this;
}
